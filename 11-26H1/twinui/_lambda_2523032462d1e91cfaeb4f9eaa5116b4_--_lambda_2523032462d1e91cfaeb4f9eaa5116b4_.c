/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x180177AA8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4_____lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x180175DA8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2523032462d1e.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8

  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a1, a2);
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 24);
  v4 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_BYTE *)(v5 + 32) = 0;
  *(_QWORD *)(v5 + 8) = v4;
  *(_BYTE *)(v2 + 32) = 1;
  *(_QWORD *)(v5 + 48) = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(v5 + 56) = *(_QWORD *)(v2 + 56);
  v6 = *(_QWORD *)(v2 + 40);
  *(_QWORD *)(v2 + 40) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_BYTE *)(v5 + 64) = 0;
  *(_QWORD *)(v5 + 40) = v6;
  *(_BYTE *)(v2 + 64) = 1;
  *(_QWORD *)(v5 + 80) = *(_QWORD *)(v2 + 80);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(v2 + 88);
  v7 = *(_QWORD *)(v2 + 72);
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_BYTE *)(v5 + 96) = 0;
  *(_QWORD *)(v5 + 72) = v7;
  *(_BYTE *)(v2 + 96) = 1;
  *(_QWORD *)(v5 + 104) = *(_QWORD *)(v2 + 104);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(v5 + 112),
    (_QWORD *)(v2 + 112));
  return v8;
}
