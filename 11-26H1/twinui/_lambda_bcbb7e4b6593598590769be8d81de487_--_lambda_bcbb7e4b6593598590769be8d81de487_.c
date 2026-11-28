/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x180178380
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487_____lambda_bcbb7e4b6593598590769be8d81de487___ @ 0x180176708 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b65935.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a1, a2);
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 24);
  v4 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v3 + 8) = v4;
  *(_BYTE *)(v3 + 32) = 0;
  *(_BYTE *)(v2 + 32) = 1;
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(v2 + 56);
  v5 = *(_QWORD *)(v2 + 40);
  *(_QWORD *)(v2 + 40) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v3 + 40) = v5;
  *(_BYTE *)(v3 + 64) = 0;
  *(_BYTE *)(v2 + 64) = 1;
  *(_BYTE *)(v3 + 72) = *(_BYTE *)(v2 + 72);
  *(_BYTE *)(v3 + 73) = *(_BYTE *)(v2 + 73);
  *(_BYTE *)(v3 + 74) = *(_BYTE *)(v2 + 74);
  *(_BYTE *)(v3 + 75) = *(_BYTE *)(v2 + 75);
  result = v3;
  *(_OWORD *)(v3 + 80) = *(_OWORD *)(v2 + 80);
  *(_OWORD *)(v3 + 96) = *(_OWORD *)(v2 + 96);
  *(_OWORD *)(v3 + 112) = *(_OWORD *)(v2 + 112);
  *(_OWORD *)(v3 + 128) = *(_OWORD *)(v2 + 128);
  *(_OWORD *)(v3 + 144) = *(_OWORD *)(v2 + 144);
  *(_OWORD *)(v3 + 160) = *(_OWORD *)(v2 + 160);
  *(_QWORD *)(v3 + 176) = *(_QWORD *)(v2 + 176);
  return result;
}
