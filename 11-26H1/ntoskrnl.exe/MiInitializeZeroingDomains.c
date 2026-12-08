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
  int FirstSetRightGroupAffinity; // edx
  __int64 v10; // r9
  bool v11; // zf
  int ProcessorDomain; // edx
  int v13; // r8d
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 j; // rdi
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
  {
    v6 = 16LL * i;
    v19 = *(_OWORD *)(*(_QWORD *)(a1 + 32) + v6);
    v7 = v19;
    if ( (_QWORD)v19 )
    {
      v8 = WORD4(v19);
      do
      {
        FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v19);
        v10 = KiProcessorBlock[FirstSetRightGroupAffinity];
        v7 &= ~*(_QWORD *)(v10 + 200);
        v11 = *(_BYTE *)(a1 + 1) == 0;
        *(_QWORD *)&v19 = v7;
        if ( !v11 )
        {
          MiGetNodeBaseDomain(*(_DWORD *)(v10 + 34772));
        }
        ProcessorDomain = MiGetProcessorDomain(FirstSetRightGroupAffinity);
        if ( !a2 || (unsigned int)MiGetEngineType(v14) == a2 )
        {
          v15 = (unsigned int)(ProcessorDomain + v13);
          v16 = *(_QWORD *)(a1 + 48);
          v17 = *(_QWORD *)(v16 + 48 * v15);
          *(_DWORD *)(a1 + 80) = *(_DWORD *)(v14 + 34772);
          *(_QWORD *)(v17 + 16LL * i) |= *(_QWORD *)(v14 + 200);
          *(_WORD *)(v17 + v6 + 8) = v8;
          *(_DWORD *)(v16 + 48 * v15 + 40) = 1;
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
