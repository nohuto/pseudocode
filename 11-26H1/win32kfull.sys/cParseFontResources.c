/*
 * XREFs of cParseFontResources
 * Callers:
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?pvFindResource@@YAPEAXPEAX0HHPEAK@Z
 */

__int64 __fastcall cParseFontResources(__int64 a1, _QWORD *a2, _QWORD *a3, PVOID *a4)
{
  _QWORD *v5; // r14
  _QWORD *v6; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  int NumberOfIdEntries; // edi
  unsigned __int64 *v12; // rax
  PIMAGE_RESOURCE_DIRECTORY v13; // r12
  int i; // r14d
  unsigned __int64 Resource; // rax
  unsigned __int64 *v16; // rdx
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 *v18; // [rsp+50h] [rbp-68h]
  PIMAGE_RESOURCE_DIRECTORY v19; // [rsp+58h] [rbp-60h]
  __int64 v20; // [rsp+60h] [rbp-58h]
  __int64 v21; // [rsp+68h] [rbp-50h]
  unsigned __int64 *v22; // [rsp+70h] [rbp-48h]
  unsigned int v23; // [rsp+C0h] [rbp+8h] BYREF
  _QWORD *v24; // [rsp+C8h] [rbp+10h]
  _QWORD *v25; // [rsp+D0h] [rbp+18h]
  PVOID *v26; // [rsp+D8h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v5 = a3;
  v6 = a2;
  v20 = a1;
  ResourceDirectory = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v8 = a1 + 16;
  v21 = a1 + 16;
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)v9 == 23117 && *(_DWORD *)(v9 + 60) > *(_DWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  if ( LdrResFindResourceDirectory((PVOID)(v9 | 1), (PCWSTR)8, 0LL, &ResourceDirectory, 0LL, 0LL, 0) < 0 )
  {
    return 0LL;
  }
  NumberOfIdEntries = ResourceDirectory->NumberOfIdEntries;
  if ( !ResourceDirectory->NumberOfIdEntries )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v12 = (unsigned __int64 *)EngAllocMem(1u, 8 * NumberOfIdEntries, 0x64666D42u);
    v18 = v12;
    *a4 = v12;
    if ( v12 )
    {
      v13 = ResourceDirectory + 1;
      for ( i = 0; ; ++i )
      {
        v19 = v13;
        if ( i >= NumberOfIdEntries )
        {
          break;
        }
        v23 = 0;
        Resource = pvFindResource(
                     (void *)(*(_QWORD *)v8 + 1LL),
                     *(_QWORD *)v8 + *(unsigned int *)(a1 + 24),
                     LOWORD(v13->Characteristics),
                     8,
                     &v23);
        v16 = v18;
        *v18 = Resource;
        v18 = v16 + 1;
        v22 = v16 + 1;
        if ( !Resource )
        {
          NumberOfIdEntries = 0;
          break;
        }
        v13 = (PIMAGE_RESOURCE_DIRECTORY)((char *)v13 + 8);
      }
      v5 = v25;
      v6 = v24;
      goto LABEL_11;
    }
    return 0LL;
  }
LABEL_11:
  if ( NumberOfIdEntries <= 0 )
  {
    if ( a4 )
    {
      EngFreeMem(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    *v6 = *(_QWORD *)v8;
    *v5 = *(unsigned int *)(a1 + 24);
  }
  return (unsigned int)NumberOfIdEntries;
}
