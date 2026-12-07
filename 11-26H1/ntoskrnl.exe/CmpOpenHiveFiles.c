/*
 * XREFs of CmpOpenHiveFiles
 * Callers:
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpInitHiveFromFile
 * Callees:
 *     CmpOpenHiveFile
 *     CmpQueryFileSecurityDescriptor
 *     CmSiFreeMemory
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmpOpenHiveFiles(
        UNICODE_STRING *Source,
        int a2,
        int a3,
        int *a4,
        char *a5,
        _QWORD *a6,
        void *a7,
        int *a8,
        __int64 a9)
{
  int v11; // edx
  HANDLE v12; // rbx
  int v13; // ecx
  HANDLE v14; // r15
  struct _PRIVILEGE_SET *v15; // rsi
  __int16 v16; // r13
  int v17; // eax
  unsigned int v18; // r14d
  HANDLE v19; // r12
  int v21; // eax
  int v22; // esi
  int v23; // eax
  int FileSecurityDescriptor; // eax
  int v25; // [rsp+28h] [rbp-71h]
  char v26; // [rsp+58h] [rbp-41h]
  __int64 v27; // [rsp+60h] [rbp-39h] BYREF
  int v28; // [rsp+68h] [rbp-31h] BYREF
  int v29; // [rsp+6Ch] [rbp-2Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-29h] BYREF
  int v31; // [rsp+78h] [rbp-21h]
  int v32; // [rsp+7Ch] [rbp-1Dh] BYREF
  HANDLE v33; // [rsp+80h] [rbp-19h] BYREF
  HANDLE v34[10]; // [rsp+88h] [rbp-11h] BYREF
  char v36; // [rsp+F0h] [rbp+57h]

  v28 = 0;
  v29 = 0;
  v11 = a3 & 0x2000000;
  v32 = 0;
  v33 = 0LL;
  v34[0] = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  v13 = (a3 & 0x2000000) != 0 ? 0x40 : 0;
  Handle = 0LL;
  v14 = 0LL;
  v31 = a2 & 0x8000;
  v15 = 0LL;
  if ( (a2 & 0x8000) != 0 )
  {
    v13 = v11 != 0 ? 96 : 32;
    if ( (a2 & 0x40000) != 0 )
    {
      v13 = v11 != 0 ? 224 : 160;
    }
    v36 = 0;
  }
  else
  {
    v36 = 1;
    if ( (a3 & 0x40000000) != 0 )
    {
      v13 = v11 != 0 ? 66 : 2;
    }
    if ( *a5 )
    {
      LOWORD(v13) = v13 | 1;
    }
  }
  v16 = v13 | 0x100;
  if ( (a3 & 0x10) == 0 )
  {
    v16 = v13;
  }
  v17 = CmpOpenHiveFile(Source, 0, &v33, &v28, v16, a7, a8, 0LL, 0LL, a9);
  v18 = v17;
  if ( v17 < 0 )
  {
    SetFailureLocation(a9, 0, 45, v17, 16);
    v19 = v33;
    goto LABEL_10;
  }
  if ( v28 == 2 )
  {
    v16 |= 0x10u;
    v26 = 1;
  }
  else
  {
    v26 = 0;
  }
  v19 = v33;
  if ( !v31 )
  {
    FileSecurityDescriptor = CmpQueryFileSecurityDescriptor(v33, (struct _PRIVILEGE_SET **)&v27);
    v18 = FileSecurityDescriptor;
    if ( FileSecurityDescriptor < 0 )
    {
      v25 = 32;
      goto LABEL_41;
    }
    v15 = (struct _PRIVILEGE_SET *)v27;
  }
  if ( (a3 & 0x10000000) != 0 )
  {
    v22 = 1;
    FileSecurityDescriptor = CmpOpenHiveFile(Source, 1, &Handle, &v29, v16, a7, 0LL, (void *)v27, 0LL, a9);
    if ( FileSecurityDescriptor >= 0 )
    {
      v12 = Handle;
      goto LABEL_28;
    }
    if ( !v36 )
    {
      goto LABEL_39;
    }
    v18 = FileSecurityDescriptor;
    v25 = 48;
LABEL_41:
    SetFailureLocation(a9, 0, 45, FileSecurityDescriptor, v25);
    goto LABEL_30;
  }
  v21 = CmpOpenHiveFile(Source, 4, &Handle, &v29, v16, a7, 0LL, v15, 0LL, a9);
  if ( v21 >= 0 )
  {
    v12 = Handle;
LABEL_26:
    v22 = 2;
    v23 = CmpOpenHiveFile(Source, 5, v34, &v32, v16, a7, 0LL, (void *)v27, 0LL, a9);
    if ( v23 < 0 )
    {
      v14 = 0LL;
      if ( v36 )
      {
        v18 = v23;
        SetFailureLocation(a9, 0, 28, v23, 80);
        goto LABEL_30;
      }
LABEL_34:
      if ( v12 )
      {
        if ( v14 )
        {
          goto LABEL_29;
        }
        ZwClose(v12);
        v12 = 0LL;
      }
      if ( v14 )
      {
        ZwClose(v14);
        v14 = 0LL;
      }
LABEL_39:
      v22 = 0;
      goto LABEL_29;
    }
    v14 = v34[0];
LABEL_28:
    if ( v36 )
    {
LABEL_29:
      *a6 = v19;
      v19 = 0LL;
      a6[1] = v12;
      v12 = 0LL;
      a6[3] = 0LL;
      a6[2] = v14;
      *a5 = v26;
      *a4 = v22;
LABEL_30:
      v15 = (struct _PRIVILEGE_SET *)v27;
      goto LABEL_10;
    }
    if ( v22 != 2 )
    {
      if ( v12 )
      {
        goto LABEL_29;
      }
      goto LABEL_39;
    }
    goto LABEL_34;
  }
  if ( !v36 )
  {
    goto LABEL_26;
  }
  v18 = v21;
  SetFailureLocation(a9, 0, 28, v21, 64);
LABEL_10:
  if ( v19 )
  {
    ZwClose(v19);
  }
  if ( v12 )
  {
    ZwClose(v12);
  }
  if ( v15 )
  {
    CmSiFreeMemory(v15);
  }
  return v18;
}
