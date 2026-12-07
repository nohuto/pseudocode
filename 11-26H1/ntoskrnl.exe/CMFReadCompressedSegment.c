/*
 * XREFs of CMFReadCompressedSegment
 * Callers:
 *     CMFSystemThreadRoutine
 * Callees:
 *     memmove
 *     XpressDecode
 *     XpressDecodeClose
 *     XpressDecodeCreate
 *     ZwClose
 *     ZwCreateSection
 *     ZwMapViewOfSection
 *     ZwUnmapViewOfSection
 */

__int64 __fastcall CMFReadCompressedSegment(HANDLE FileHandle, char *a2, unsigned int a3, _DWORD *a4)
{
  NTSTATUS v8; // ebx
  _DWORD *v9; // r14
  int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rbx
  char *v13; // r10
  char *v14; // rcx
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // r13
  PVOID BaseAddress; // [rsp+50h] [rbp-49h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-41h] BYREF
  char *v24; // [rsp+60h] [rbp-39h]
  HANDLE SectionHandle; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-29h] BYREF
  char *v27; // [rsp+78h] [rbp-21h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v29; // [rsp+100h] [rbp+67h]

  SectionOffset.QuadPart = 0LL;
  SectionHandle = 0LL;
  ViewSize = 0LL;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !FileHandle || !a4 || !a2 )
  {
    v9 = 0LL;
    v8 = STATUS_INVALID_PARAMETER;
    goto LABEL_31;
  }
  if ( a4[21] > 0x400u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = XpressDecodeCreate();
  if ( !v9 )
  {
    v8 = STATUS_NO_MEMORY;
    goto LABEL_31;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
  if ( v8 < 0 )
  {
LABEL_31:
    if ( BaseAddress )
    {
      ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    }
    goto LABEL_33;
  }
  SectionOffset.QuadPart = 0LL;
  v8 = ZwMapViewOfSection(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         &SectionOffset,
         &ViewSize,
         ViewUnmap,
         0x400000u,
         2u);
  if ( v8 >= 0 )
  {
    v10 = ViewSize;
    if ( ViewSize < 0x1060 || a3 < 0x1060 )
    {
LABEL_12:
      v8 = STATUS_INVALID_BUFFER_SIZE;
    }
    else
    {
      memmove(a2, a4, 0x1060uLL);
      v11 = v10 - 4192;
      LODWORD(v12) = a4[20];
      v13 = a2 + 4192;
      v14 = (char *)BaseAddress + 4192;
      v15 = 0;
      v16 = a3 - 4192;
      while ( 1 )
      {
        v17 = a4[21];
        v27 = v13;
        v24 = v14;
        v29 = v11;
        if ( v15 >= v17 )
        {
          break;
        }
        if ( v15 == v17 - 1 )
        {
          v18 = a4[22];
        }
        else
        {
          v14 = v24;
          v18 = a4[v15 + 24] - a4[v15 + 23];
        }
        if ( v18 > v11 || !v16 )
        {
          goto LABEL_12;
        }
        v19 = v16;
        if ( (unsigned int)v12 <= v16 )
        {
          v19 = v12;
        }
        v12 = v19;
        if ( v18 == v19 )
        {
          v20 = v19;
          memmove(v13, v14, v19);
        }
        else
        {
          if ( (unsigned int)XpressDecode((__int64)v9, (__int64)v13, v19, v19, (__int64)v14, v18) != v19 )
          {
            v8 = STATUS_UNSUPPORTED_COMPRESSION;
            goto LABEL_31;
          }
          v20 = v12;
        }
        v16 -= v12;
        ++v15;
        v11 = v29 - v18;
        v13 = &v27[v20];
        v14 = &v24[v18];
      }
      v8 = 0;
    }
    goto LABEL_31;
  }
  BaseAddress = 0LL;
LABEL_33:
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( v9 )
  {
    XpressDecodeClose(v9);
  }
  return (unsigned int)v8;
}
