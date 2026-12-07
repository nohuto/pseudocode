/*
 * XREFs of BiCreateMergedBootEntry
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     BiGetDeviceFromEfiPath
 *     BiGetFilePathFromEfiPath
 *     BiLogMessage
 *     BiTranslateFilePath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall BiCreateMergedBootEntry(_DWORD *a1, _WORD *a2, _DWORD *a3, _WORD *a4, _QWORD *a5)
{
  __int64 v5; // rax
  _WORD *v6; // rbx
  void *v8; // r13
  _FILE_PATH *v9; // rdi
  _WORD *v10; // r14
  _FILE_PATH *v11; // r12
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // ebx
  ULONG Length; // r9d
  _DWORD *v17; // rax
  _DWORD *v18; // r15
  __int64 v19; // rcx
  int v20; // r8d
  unsigned int v21; // eax
  _WORD *v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // edx
  int v28; // ebx
  ULONG v29; // eax
  ULONG v30; // ebx
  _FILE_PATH *Pool2; // rax
  __int64 v32; // rbx
  size_t v33; // r8
  int v34; // eax
  int FilePathFromEfiPath; // eax
  int DeviceFromEfiPath; // eax
  char v37; // [rsp+20h] [rbp-30h]
  unsigned int v38; // [rsp+24h] [rbp-2Ch] BYREF
  size_t v39; // [rsp+28h] [rbp-28h] BYREF
  _WORD *v40; // [rsp+30h] [rbp-20h] BYREF
  _FILE_PATH *v41; // [rsp+38h] [rbp-18h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-10h] BYREF
  char v44; // [rsp+A0h] [rbp+50h]
  _WORD *v45; // [rsp+A8h] [rbp+58h]

  v45 = a4;
  v5 = -1LL;
  LODWORD(v39) = 0;
  v6 = a2;
  v38 = 0;
  Size[0] = 0LL;
  v8 = 0LL;
  v41 = 0LL;
  v9 = 0LL;
  v44 = 0;
  v10 = 0LL;
  v40 = 0LL;
  v11 = 0LL;
  v37 = 0;
  if ( !a3 )
  {
    v9 = (_FILE_PATH *)((char *)a1 + (unsigned int)a1[5]);
    if ( !a4 )
    {
      goto LABEL_3;
    }
    v41 = (_FILE_PATH *)((char *)a1 + (unsigned int)a1[5]);
    DeviceFromEfiPath = BiGetDeviceFromEfiPath((char *)v9->FilePath, Size, &v39);
    v8 = (void *)Size[0];
    v15 = DeviceFromEfiPath;
    if ( DeviceFromEfiPath < 0 )
    {
      goto LABEL_8;
    }
    a4 = v45;
    v23 = (_WORD *)(Size[0] + 20);
    goto LABEL_24;
  }
  if ( *a3 == 5 )
  {
    v15 = -1073741810;
    BiLogMessage(4LL, (__int64)L"BiCreateMergedBootEntry failed %x", 3221225486LL);
  }
  else
  {
    if ( *a3 == 2 )
    {
      v23 = a3 + 5;
      if ( !a4 )
      {
        v9 = (_FILE_PATH *)((char *)a1 + (unsigned int)a1[5]);
        v41 = v9;
        FilePathFromEfiPath = BiGetFilePathFromEfiPath((__int64)v9->FilePath, &v40, &v38);
        v10 = v40;
        v15 = FilePathFromEfiPath;
        if ( FilePathFromEfiPath < 0 )
        {
          goto LABEL_8;
        }
        v37 = 1;
        goto LABEL_25;
      }
LABEL_24:
      v10 = a4;
LABEL_25:
      v24 = -1LL;
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v23[v25] );
      v26 = 2 * v25;
      v27 = v26 + 2;
      LODWORD(v39) = v26 + 2;
      do
      {
        ++v24;
      }
      while ( v10[v24] );
      v38 = 2 * v24;
      v28 = 2 * v24 + v26;
      v29 = v28 + 4;
      if ( v28 + 4 < v27 || (v30 = v28 + 16, v30 < v29) )
      {
        v15 = -1073741675;
        goto LABEL_8;
      }
      Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v30, 'KDCB');
      v11 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_42;
      }
      Pool2->Length = v30;
      v32 = (unsigned int)v39;
      v33 = (unsigned int)v39;
      Pool2->Version = 1;
      Pool2->Type = 3;
      memmove(Pool2->FilePath, v23, v33);
      memmove(&v11->FilePath[v32], v10, v38 + 2);
      v34 = BiTranslateFilePath(v11, 4u, &v41);
      v9 = v41;
      v15 = v34;
      if ( v34 < 0 )
      {
        goto LABEL_8;
      }
      v6 = a2;
      v5 = -1LL;
      v44 = 1;
LABEL_3:
      if ( !v6 )
      {
        v6 = (_WORD *)((char *)a1 + (unsigned int)a1[4]);
      }
      do
      {
        ++v5;
      }
      while ( v6[v5] );
      v12 = a1[6];
      v13 = 2 * v5;
      LODWORD(v41) = 2 * v5;
      v14 = v12 + 2 * v5;
      if ( v14 + 2 >= v12 )
      {
        Length = v9->Length;
        if ( Length + v14 + 38 >= v14 + 2 )
        {
          LODWORD(v40) = (v12 + 31) & 0xFFFFFFFC;
          v38 = (v13 + (_DWORD)v40 + 5) & 0xFFFFFFFC;
          LODWORD(v39) = Length + v38;
          Size[0] = Length + v38;
          v17 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, LODWORD(Size[0]), 'KDCB');
          v18 = v17;
          if ( v17 )
          {
            memset_0(v17, 0, Size[0]);
            v19 = (unsigned int)v40;
            v20 = (int)v41;
            v18[1] = v39;
            *v18 = 1;
            v18[2] = a1[2];
            v18[3] = a1[3];
            v21 = v38;
            v18[4] = v19;
            v18[5] = v21;
            v18[6] = a1[6];
            memmove((char *)v18 + v19, v6, (unsigned int)(v20 + 2));
            memmove((char *)v18 + v38, v9, v9->Length);
            memmove(v18 + 7, a1 + 7, (unsigned int)a1[6]);
            *a5 = v18;
            v15 = 0;
            goto LABEL_12;
          }
LABEL_42:
          v15 = -1073741670;
          goto LABEL_8;
        }
      }
      v15 = -1073741675;
LABEL_8:
      BiLogMessage(4LL, (__int64)L"BiCreateMergedBootEntry failed %x", v15);
      goto LABEL_12;
    }
    v15 = -1073741811;
    BiLogMessage(4LL, (__int64)L"BiCreateMergedBootEntry failed %x", 3221225485LL);
  }
LABEL_12:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'KDCB');
  }
  if ( v44 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
  if ( v37 )
  {
    ExFreePoolWithTag(v10, 'KDCB');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'KDCB');
  }
  return v15;
}
