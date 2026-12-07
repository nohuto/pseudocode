/*
 * XREFs of _lambda_ba45e812ce34e428f93840378be22517_::operator()
 * Callers:
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_DWORD *__fastcall lambda_ba45e812ce34e428f93840378be22517_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  _DWORD *result; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // r9d
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rax
  unsigned int v10; // edx
  __int128 v11; // xmm1
  __int64 v12; // r8
  __int64 v13; // r11
  __int64 v14; // r10
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // eax

  v3 = 192 * *(_DWORD *)(a2 + 48) + 240;
  result = Win32AllocPoolZInitImpl(256LL, v3, 1717793618LL);
  v5 = result;
  if ( result )
  {
    v6 = 0;
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 256) + 16LL);
    *result = v3;
    v8 = -__CFSHR__(*(_DWORD *)(*(_QWORD *)(a2 + 256) + 368LL), 4);
    result[48] = v8;
    v9 = *(_QWORD *)((v8 != 0 ? 8 : 0) + v7 + 16);
    v10 = 0;
    *((_QWORD *)v5 + 4) = v9;
    *((_OWORD *)v5 + 3) = *(_OWORD *)(a2 + 72);
    *((_OWORD *)v5 + 4) = *(_OWORD *)(a2 + 88);
    *((_OWORD *)v5 + 5) = *(_OWORD *)(a2 + 104);
    *((_OWORD *)v5 + 6) = *(_OWORD *)(a2 + 120);
    *((_OWORD *)v5 + 7) = *(_OWORD *)(a2 + 136);
    *((_OWORD *)v5 + 8) = *(_OWORD *)(a2 + 152);
    *((_OWORD *)v5 + 9) = *(_OWORD *)(a2 + 168);
    *((_OWORD *)v5 + 10) = *(_OWORD *)(a2 + 184);
    v11 = *(_OWORD *)(a2 + 200);
    *((_QWORD *)v5 + 29) = v5 + 60;
    for ( *((_OWORD *)v5 + 11) = v11; v6 < *(_DWORD *)(a2 + 48); ++v6 )
    {
      v12 = 480LL * v6 + *(_QWORD *)(a2 + 240) + 160LL;
      if ( (*(_DWORD *)(v12 + 20) & 2) != 0 )
      {
        v13 = *((_QWORD *)v5 + 29);
        v14 = 192LL * v10;
        v15 = (_OWORD *)(v14 + v13 + 8);
        *v15 = *(_OWORD *)v12;
        v15[1] = *(_OWORD *)(v12 + 16);
        v15[2] = *(_OWORD *)(v12 + 32);
        v15[3] = *(_OWORD *)(v12 + 48);
        v15[4] = *(_OWORD *)(v12 + 64);
        v15[5] = *(_OWORD *)(v12 + 80);
        v15[6] = *(_OWORD *)(v12 + 96);
        v15 += 8;
        v16 = *(_OWORD *)(v12 + 112);
        v17 = v12 + 128;
        *(v15 - 1) = v16;
        *v15 = *(_OWORD *)v17;
        v15[1] = *(_OWORD *)(v17 + 16);
        v15[2] = *(_OWORD *)(v17 + 32);
        *((_QWORD *)v15 + 6) = *(_QWORD *)(v17 + 48);
        *(_QWORD *)(v14 + v13 + 32) = *((_QWORD *)v5 + 4);
        v18 = *(_DWORD *)(v14 + v13 + 28);
        if ( (v18 & 4) != 0 )
        {
          v19 = v18 & 0xFFF8FFFF | 0x40000;
        }
        else
        {
          v19 = v18 & 0xFFF9FFFF | 0x20000;
        }
        *(_DWORD *)(v14 + v13 + 28) = v19 & 0xFFFF3FE8 | 0x8000;
        ++v10;
      }
    }
    v5[6] = v10;
    if ( !v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16502);
    }
    if ( !v5[6] )
    {
      GreDeleteFastMutex((char *)v5);
      return 0LL;
    }
    return v5;
  }
  return result;
}
