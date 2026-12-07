/*
 * XREFs of ?SaveKsrState@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJIPEAEPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::SaveKsrState(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  int v8; // r11d
  unsigned int v9; // r8d
  unsigned int i; // edx
  __int64 v11; // r10
  unsigned int v12; // r9d
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned __int8 *v15; // r8
  unsigned int j; // r9d
  __int64 v17; // r10
  unsigned __int8 *v18; // r11
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // rax
  _BYTE v23[88]; // [rsp+50h] [rbp-58h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v23, this + 5);
  *a4 = 0;
  v8 = *((_DWORD *)this + 4);
  if ( !v8 )
  {
    goto LABEL_24;
  }
  v9 = 4;
  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    v11 = *((_QWORD *)this[3] + i);
    if ( v11 )
    {
      v12 = v9 + 16;
      if ( v9 + 16 < v9 )
      {
        v14 = -1073741675;
        WdLogSingleEntry1(2LL, -1073741675LL);
        WdLogGlobalForLineNumber = 1880;
        goto LABEL_12;
      }
      v13 = 24LL * *(unsigned int *)(v11 + 168);
      if ( v13 > 0xFFFFFFFF )
      {
        v14 = -1073741675;
        WdLogSingleEntry1(2LL, -1073741675LL);
        WdLogGlobalForLineNumber = 1888;
        goto LABEL_12;
      }
      v9 += v13 + 16;
      if ( v9 < v12 )
      {
        v14 = -1073741675;
        WdLogSingleEntry1(2LL, -1073741675LL);
        WdLogGlobalForLineNumber = 1895;
LABEL_12:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to calculate KSR TotalSize: 0x%I64x",
          -1073741675LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_25;
      }
    }
  }
  if ( !a3 )
  {
LABEL_23:
    *a4 = v9;
LABEL_24:
    v14 = 0;
    goto LABEL_25;
  }
  if ( v9 <= a2 )
  {
    *(_DWORD *)a3 = v8;
    v15 = a3 + 4;
    for ( j = 0; j < *((_DWORD *)this + 3); ++j )
    {
      v17 = *((_QWORD *)this[3] + j);
      if ( v17 )
      {
        v18 = v15;
        *(_DWORD *)v15 = *(_DWORD *)(v17 + 24);
        v19 = 0;
        *((_DWORD *)v15 + 2) = *(_DWORD *)(v17 + 168);
        v15 += 16;
        if ( *(_DWORD *)(v17 + 168) )
        {
          do
          {
            v20 = *(_QWORD *)(v17 + 184);
            v21 = v19++;
            *((_QWORD *)v15 + 1) = *(_QWORD *)(v20 + 112 * v21 + 8);
            *(_DWORD *)v15 = *(_DWORD *)(v20 + 112 * v21 + 28);
            *((_DWORD *)v15 + 1) = *(_DWORD *)(v20 + 112 * v21 + 24);
            *((_QWORD *)v15 + 2) = *(_QWORD *)(v20 + 112 * v21 + 16);
            v15 += 24;
          }
          while ( v19 < *(_DWORD *)(v17 + 168) );
        }
        *((_DWORD *)v18 + 3) = (_DWORD)v15 - (_DWORD)v18;
      }
    }
    v9 = (_DWORD)v15 - (_DWORD)a3;
    goto LABEL_23;
  }
  v14 = -1073741789;
LABEL_25:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return v14;
}
