/*
 * XREFs of ??0?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAA@AEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAV1@PEAX@Z @ 0x18044E02C
 * Callers:
 *     ??$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAX@Z @ 0x18044DD10 (--$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rcx

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::`vftable';
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 92);
  v6 = (_QWORD *)(a1 + 104);
  *v6 = *(_QWORD *)(a2 + 96);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 104);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 112));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 120) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
