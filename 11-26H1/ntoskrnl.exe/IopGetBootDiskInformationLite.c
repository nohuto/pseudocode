/*
 * XREFs of IopGetBootDiskInformationLite
 * Callers:
 *     IoGetBootDiskInformationLite
 * Callees:
 *     ExAllocatePool2
 *     IopAddBootDiskInformation
 *     IopCheckDiskName
 *     memset_0
 *     RtlInitAnsiString
 *     VhdiGetDiskParameters
 */

__int64 __fastcall IopGetBootDiskInformationLite(unsigned int **a1)
{
  int v2; // ecx
  _QWORD *v3; // r8
  _QWORD *v4; // rdx
  bool v5; // zf
  int v6; // eax
  unsigned int *Pool2; // r14
  int DiskParameters; // esi
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  __int64 i; // rdi
  __int128 v12; // xmm0
  int v13; // eax
  __int64 v14; // rcx
  unsigned int *v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // edx
  int v18; // ecx
  _OWORD *v19; // rdi
  int v20; // eax
  _OWORD v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v23; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v24[4]; // [rsp+58h] [rbp-A8h]
  STRING v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  STRING v28; // [rsp+90h] [rbp-70h] BYREF
  STRING v29; // [rsp+A0h] [rbp-60h] BYREF
  int v30; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-48h]
  unsigned int v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+E0h] [rbp-20h]
  char v34; // [rsp+178h] [rbp+78h] BYREF
  __int16 v35; // [rsp+180h] [rbp+80h]
  char v36; // [rsp+182h] [rbp+82h]
  ULONG v37; // [rsp+188h] [rbp+88h] BYREF

  v24[0] = 536871168;
  v24[1] = 538968064;
  v24[2] = 0x20000000;
  memset(v22, 0, 28);
  v35 = 0;
  v36 = 0;
  v25 = 0LL;
  memset_0(&v30, 0, 0x90uLL);
  v37 = 0;
  v34 = 0;
  v23 = 0LL;
  RtlInitAnsiString(&DestinationString, *(PCSZ *)(KeLoaderBlock_0 + 184));
  RtlInitAnsiString(&v28, *(PCSZ *)(KeLoaderBlock_0 + 192));
  RtlInitAnsiString(&v29, *(PCSZ *)(KeLoaderBlock_0 + 336));
  v2 = 3;
  v3 = *(_QWORD **)(KeLoaderBlock_0 + 232);
  v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4[7] == 0LL;
    v6 = v2 + 1;
    v4 = (_QWORD *)*v4;
    if ( v5 )
    {
      v6 = v2;
    }
    v2 = v6;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(28 * v2 + 4), '  oI');
  if ( Pool2 )
  {
    DiskParameters = 0;
    v9 = *(_QWORD **)(KeLoaderBlock_0 + 232);
    v10 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
    {
LABEL_36:
      *a1 = Pool2;
      return (unsigned int)DiskParameters;
    }
    while ( 1 )
    {
      RtlInitAnsiString(&v25, (PCSZ)v10[3]);
      for ( i = 0LL; i != 3; ++i )
      {
        if ( !*((_BYTE *)&v35 + i) && IopCheckDiskName(&v25, &DestinationString + i, &v37) )
        {
          v5 = *((_BYTE *)v10 + 38) == 0;
          DWORD1(v22[0]) = v37;
          DWORD2(v22[1]) = v24[i];
          *((_BYTE *)&v35 + i) = 1;
          if ( v5 )
          {
            v13 = *((_DWORD *)v10 + 4);
            *(_OWORD *)((char *)v22 + 8) = 0LL;
            DWORD2(v22[0]) = v13;
            LODWORD(v22[0]) = 0;
          }
          else
          {
            v12 = *(_OWORD *)(v10 + 5);
            LODWORD(v22[0]) = 1;
            *(_OWORD *)((char *)v22 + 8) = v12;
          }
          IopAddBootDiskInformation(Pool2, (__int64)v22);
        }
      }
      v14 = v10[7];
      if ( !v14 )
      {
        goto LABEL_35;
      }
      DiskParameters = VhdiGetDiskParameters(v14, &v30, &v23, &v34, &v26);
      if ( DiskParameters >= 0 )
      {
        break;
      }
      v15 = (unsigned int *)v10[7];
      if ( v15 && v15[1] == 6 && !v15[9] )
      {
        memset_0(&v30, 0, 0x90uLL);
        v16 = v15[10];
        v17 = *v15;
        v32 = *v15;
        if ( v16 == 1 )
        {
          v18 = 0;
          v31 = *(_QWORD *)(v15 + 5);
          goto LABEL_26;
        }
        if ( !v16 )
        {
          v18 = 1;
          v33 = *(_OWORD *)(v15 + 5);
LABEL_26:
          v19 = v15 + 11;
          v30 = v18;
          v23 = v19;
          DiskParameters = 0;
LABEL_29:
          if ( !v34 )
          {
            *(_QWORD *)&v22[0] = __PAIR64__(v17, v18);
            DWORD2(v22[1]) = 0x400000;
            if ( v18 )
            {
              if ( v18 == 1 )
              {
                *(_OWORD *)((char *)v22 + 8) = *v19;
              }
            }
            else
            {
              v20 = *(_DWORD *)v19;
              *(_OWORD *)((char *)v22 + 8) = 0LL;
              DWORD2(v22[0]) = v20;
            }
            IopAddBootDiskInformation(Pool2, (__int64)v22);
          }
          goto LABEL_35;
        }
      }
      DiskParameters = 0;
LABEL_35:
      v10 = (_QWORD *)*v10;
      if ( v10 == *(_QWORD **)(KeLoaderBlock_0 + 232) )
      {
        goto LABEL_36;
      }
    }
    v17 = v32;
    v18 = v30;
    v19 = v23;
    goto LABEL_29;
  }
  return (unsigned int)-1073741670;
}
