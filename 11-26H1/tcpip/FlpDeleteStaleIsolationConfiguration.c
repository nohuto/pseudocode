/*
 * XREFs of FlpDeleteStaleIsolationConfiguration @ 0x14012C1E0
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlIfDeleteCompartment @ 0x1401ACF58 (FlIfDeleteCompartment.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 */

void __fastcall FlpDeleteStaleIsolationConfiguration(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  char v6; // di
  PVOID *v7; // rsi
  PVOID *v8; // rdx
  PVOID *v9; // r8
  int v10; // r10d
  __int64 v11; // rcx
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rcx
  unsigned int j; // edx
  __int64 v18; // r9
  __int128 v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+80h] [rbp+18h] BYREF

  v19 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v7 = (PVOID *)qword_140232168;
LABEL_2:
  while ( v7 != &qword_140232168 )
  {
    v8 = v7;
    v9 = v7;
    v7 = (PVOID *)*v7;
    if ( v8[2] == *(PVOID *)(a1 + 1088) )
    {
      v10 = *((_DWORD *)v8 + 14);
      v11 = v19 - (_QWORD)v8[3];
      if ( (PVOID)v19 == v8[3] )
        v11 = *((_QWORD *)&v19 + 1) - (_QWORD)v8[4];
      if ( v11 )
      {
        v4 = *((_DWORD *)v8 + 17);
        v6 = 1;
        v19 = *(_OWORD *)(v9 + 3);
        if ( a2 )
        {
          v5 = a2 + *(unsigned int *)(a2 + 20);
          for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
          {
            v13 = v19 - *(_QWORD *)(v5 + 8);
            if ( (_QWORD)v19 == *(_QWORD *)(v5 + 8) )
              v13 = *((_QWORD *)&v19 + 1) - *(_QWORD *)(v5 + 16);
            if ( !v13 )
            {
              v6 = 0;
              goto LABEL_17;
            }
            v5 += *(unsigned __int16 *)(v5 + 2);
          }
        }
      }
      else if ( !v6 )
      {
LABEL_17:
        v14 = v5;
        v15 = *(_DWORD *)(v5 + 284);
        v16 = v5 + *(unsigned int *)(v5 + 288);
        for ( j = 0; ; ++j )
        {
          v5 = v14;
          if ( j >= v15 )
            break;
          if ( *(_DWORD *)(v16 + 268) == v10 )
            goto LABEL_2;
          v16 += *(unsigned __int16 *)(v16 + 2);
        }
      }
      v18 = *(_QWORD *)(a1 + 32);
      v20 = 0;
      FlIfDeleteVirtualInterfaceHelper(a1, v10, 0, *(unsigned __int16 *)(v18 + 92), 0, (__int64)&v20);
      if ( v6 )
        FlIfDeleteCompartment(v4);
    }
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
}
