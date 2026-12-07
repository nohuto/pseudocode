/*
 * XREFs of LdrpGetAlternateResourceModuleHandleEx
 * Callers:
 *     LdrpAccessResourceData
 * Callees:
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     LdrpInitMuiCrits
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrpGetAlternateResourceModuleHandleEx(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rbx
  int v8; // edi
  int i; // eax
  __int64 v10; // rcx
  int j; // r14d
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 SizeOfImage; // rsi
  __int64 v15; // r13
  unsigned __int16 Magic; // cx
  unsigned __int16 v17; // cx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  PIMAGE_NT_HEADERS v21; // [rsp+58h] [rbp-40h] BYREF
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+B0h] [rbp+18h]
  _QWORD *v25; // [rsp+B8h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v5 = a1;
  v6 = 0LL;
  v7 = 0LL;
  LdrpInitMuiCrits();
  KeWaitForSingleObject(&MuiMutex, Executive, 0, 0, 0LL);
  *a4 = 0LL;
  v8 = AlternateResourceModuleCount;
  for ( i = AlternateResourceModuleCount - 1; i >= 0; --i )
  {
    v10 = (__int64)i << 6;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v10 + 8) != v5 )
    {
      continue;
    }
    if ( v6 )
    {
      for ( j = v8; ; --j )
      {
        if ( j < 0 )
        {
          v8 = AlternateResourceModuleCount;
          goto LABEL_17;
        }
        if ( *((_QWORD *)AlternateResourceModules + 8 * (__int64)j + 1) == v5 )
        {
          v12 = v24;
          if ( v24 )
          {
            if ( j < (unsigned int)AlternateResourceModuleCount )
            {
              break;
            }
          }
        }
LABEL_23:
        ;
      }
      v13 = (unsigned __int64)(unsigned int)j << 6;
      SizeOfImage = *(_QWORD *)((char *)AlternateResourceModules + v13 + 48);
      v15 = *(_QWORD *)((char *)AlternateResourceModules + v13 + 32);
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( SizeOfImage )
        {
          goto LABEL_14;
        }
        OutHeaders = 0LL;
        RtlImageNtHeaderEx(1u, (PVOID)(v15 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
        if ( OutHeaders )
        {
          Magic = OutHeaders->OptionalHeader.Magic;
          if ( Magic == 267 )
          {
            SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
            goto LABEL_27;
          }
          v12 = v24;
          if ( Magic == 523 )
          {
            SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
          }
          else
          {
            SizeOfImage = 0LL;
          }
        }
        else
        {
LABEL_27:
          v12 = v24;
        }
        if ( SizeOfImage )
        {
LABEL_14:
          if ( v12 >= (v15 & 0xFFFFFFFFFFFFFFFCuLL) && v12 < SizeOfImage + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            v6 = v15;
            v20 = v15;
            v7 = SizeOfImage;
            v8 = j;
            break;
          }
        }
      }
      v5 = a1;
      goto LABEL_23;
    }
    v6 = *(_QWORD *)((char *)AlternateResourceModules + v10 + 32);
    v20 = v6;
    v7 = *(_QWORD *)((char *)AlternateResourceModules + v10 + 48);
    v8 = i;
  }
LABEL_17:
  if ( v8 == AlternateResourceModuleCount )
  {
    v6 = 0LL;
    v20 = 0LL;
  }
  else
  {
    if ( !v7 )
    {
      v21 = 0LL;
      RtlImageNtHeaderEx(1u, (PVOID)(v6 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &v21);
      if ( v21 )
      {
        v17 = v21->OptionalHeader.Magic;
        if ( v17 == 267 || v17 == 523 )
        {
          v7 = v21->OptionalHeader.SizeOfImage;
        }
        else
        {
          v7 = 0LL;
        }
      }
    }
    *v25 = v7;
  }
  KeReleaseMutantEx((ULONG_PTR)&MuiMutex, 1, 4, &v23);
  return v6;
}
