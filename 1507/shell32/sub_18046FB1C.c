/*
 * XREFs of sub_18046FB1C @ 0x18046FB1C
 * Callers:
 *     ExecuteItemCommandAsync @ 0x18047344C (ExecuteItemCommandAsync.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180012B60 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall sub_18046FB1C(
        __int64 a1,
        const struct CMarshaledInterface *a2,
        const struct CMarshaledInterface *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 result; // rax

  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)a1, a2);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(a1 + 8), a3);
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = *a7;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a8;
  result = a1;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a8 + 16);
  return result;
}
