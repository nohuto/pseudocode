/*
 * XREFs of IppRecomputeMetric
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppNotifyInterfaceChange
 */

int __fastcall IppRecomputeMetric(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // r8
  int v5; // r9d
  __int64 v6; // rdx
  bool v7; // bp
  int v8; // r12d
  _QWORD *v9; // r15
  _QWORD *v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r11
  _DWORD *v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0LL;
  v5 = *(_DWORD *)(v1 + 20);
  v6 = 1LL;
  v7 = 1;
  if ( v5 != 1 && *(_DWORD *)(v1 + 24) != 1 )
  {
    LODWORD(v1) = v5 - 8;
    if ( (unsigned int)(v5 - 8) > 1 )
    {
      v7 = 0;
    }
  }
  v8 = *(_DWORD *)(a1 + 400);
  v9 = (_QWORD *)(a1 + 352);
  v10 = *(_QWORD **)(a1 + 352);
  if ( v10 != (_QWORD *)(a1 + 352) )
  {
    do
    {
      v11 = *(v10 - 4);
      v12 = *(_QWORD *)(v11 + 16) >> 1;
      if ( !v7 )
      {
        v12 = *(_QWORD *)(v11 + 16);
      }
      if ( v5 == 1 || (unsigned int)(v5 - 8) < 2 )
      {
        v13 = &IpWirelessMediumSpeedMetric;
        v1 = 2000000000LL;
        v14 = &unk_1401E7D18;
      }
      else
      {
        v13 = &IpWiredMediumSpeedMetric;
        v1 = 100000000000LL;
        v14 = &unk_1401E7C78;
      }
      v15 = 0LL;
      if ( v12 < v1 )
      {
        do
        {
          v15 = (unsigned int)(v15 + 1);
          LODWORD(v1) = 2 * v15;
        }
        while ( v12 < v14[2 * (unsigned int)v15] );
      }
      v10 = (_QWORD *)*v10;
      v3 = (unsigned int)(v3 + 1);
      v2 += v13[4 * v15];
    }
    while ( v10 != v9 );
    if ( (_DWORD)v3 )
    {
      LODWORD(v1) = v2 / (unsigned int)v3;
      v6 = v2 / (unsigned int)v3;
    }
  }
  *(_DWORD *)(a1 + 400) = v6;
  if ( v8 != (_DWORD)v6 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, v6, v3);
    LODWORD(v1) = IppNotifyInterfaceChange(a1, 0, 0, 0LL, 9u);
  }
  return v1;
}
