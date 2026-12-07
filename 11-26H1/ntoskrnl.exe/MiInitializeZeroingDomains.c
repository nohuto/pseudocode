/*
 * XREFs of MiInitializeZeroingDomains
 * Callers:
 *     MiUpdateEngineAffinities
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     memmove
 *     MiGetEngineType
 *     MiGetNodeBaseDomain
 *     MiGetProcessorDomain
 */

void __fastcall MiInitializeZeroingDomains(__int64 a1, int a2)
{
  int v2; // esi
  unsigned int i; // edi
  __int64 v6; // r14
  __int64 v7; // rbp
  __int16 v8; // r12
  __int64 FirstSetRightGroupAffinity; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  __int64 ProcessorDomain; // rdx
  int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 j; // rdi
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
  {
    v6 = 16LL * i;
    v20 = *(_OWORD *)(*(_QWORD *)(a1 + 32) + v6);
    v7 = v20;
    if ( (_QWORD)v20 )
    {
      v8 = WORD4(v20);
      do
      {
        FirstSetRightGroupAffinity = (unsigned int)KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v20);
        v11 = KiProcessorBlock[FirstSetRightGroupAffinity];
        v7 &= ~*(_QWORD *)(v11 + 200);
        v12 = *(_BYTE *)(a1 + 1) == 0;
        *(_QWORD *)&v20 = v7;
        if ( !v12 )
        {
          MiGetNodeBaseDomain(*(_DWORD *)(v11 + 34772), FirstSetRightGroupAffinity, v10, v11, v20);
        }
        ProcessorDomain = (unsigned int)MiGetProcessorDomain(FirstSetRightGroupAffinity);
        if ( !a2 || (unsigned int)MiGetEngineType(v15, ProcessorDomain) == a2 )
        {
          v16 = (unsigned int)(ProcessorDomain + v14);
          v17 = *(_QWORD *)(a1 + 48);
          v18 = *(_QWORD *)(v17 + 48 * v16);
          *(_DWORD *)(a1 + 80) = *(_DWORD *)(v15 + 34772);
          *(_QWORD *)(v18 + 16LL * i) |= *(_QWORD *)(v15 + 200);
          *(_WORD *)(v18 + v6 + 8) = v8;
          *(_DWORD *)(v17 + 48 * v16 + 40) = 1;
        }
      }
      while ( v7 );
    }
  }
  for ( j = *(_QWORD *)(a1 + 48); v2; --v2 )
  {
    memmove(*(void **)(j + 8), *(const void **)j, 16LL * *(unsigned int *)(a1 + 4));
    j += 48LL;
  }
}
