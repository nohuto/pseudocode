/*
 * XREFs of ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipManager::PostFlipManagerIFlipFrameStatistics(CFlipManager *this, struct CFlipManagerToken *a2)
{
  __int64 v2; // r9
  int v3; // ebx
  __int64 v5; // r8
  __int64 v6; // r10
  int v8; // [rsp+20h] [rbp-49h] BYREF
  CFlipPropertySetBase *v9; // [rsp+28h] [rbp-41h] BYREF
  __int128 v10; // [rsp+30h] [rbp-39h] BYREF
  __int128 v11; // [rsp+40h] [rbp-29h]
  __int128 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+60h] [rbp-9h]
  GUID v14; // [rsp+70h] [rbp+7h] BYREF
  int v15; // [rsp+80h] [rbp+17h]
  int *v16; // [rsp+88h] [rbp+1Fh]
  GUID v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+37h]
  __int128 *v19; // [rsp+A8h] [rbp+3Fh]

  v2 = *((_QWORD *)a2 + 10);
  v3 = 0;
  v5 = *(_QWORD *)(v2 + 104);
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 )
  {
    v8 = 3;
    v13 = 0LL;
    v10 = *((unsigned __int64 *)a2 + 12);
    v12 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    *((_QWORD *)&v10 + 1) = *(_QWORD *)(v5 + 24);
    LODWORD(v11) = *(_DWORD *)(v5 + 32);
    *(_QWORD *)&v12 = *(_QWORD *)(v2 + 96);
    *((_QWORD *)&v12 + 1) = v6;
    v13 = *(unsigned int *)(v5 + 48);
    v14 = GUID_c61fb26f_e968_4c5e_9baa_e64d8c4362a8;
    v16 = &v8;
    v19 = &v10;
    v15 = 4;
    v17 = GUID_d95b714e_88dd_40d3_8ac6_cc1f0f048571;
    v18 = 56;
    v3 = CreateFlipPropertySetWorker<CFlipConsumerMessage>(2u, &v14, 0, &v9);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, CFlipPropertySetBase *))(**((_QWORD **)this + 28) + 8LL))(
        *((_QWORD *)this + 28),
        v9);
      CFlipPropertySetBase::Release(v9);
    }
  }
  return (unsigned int)v3;
}
