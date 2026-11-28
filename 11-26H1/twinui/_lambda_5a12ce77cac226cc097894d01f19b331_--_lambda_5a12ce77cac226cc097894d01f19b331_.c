/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331_ @ 0x180177DAC
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331_____lambda_5a12ce77cac226cc097894d01f19b331___ @ 0x180176048 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a12ce77cac22.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rax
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
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(v3 + 40),
    (_QWORD *)(v2 + 40));
  *(_QWORD *)(v6 + 56) = *(_QWORD *)(v5 + 56);
  *(_QWORD *)(v6 + 64) = *(_QWORD *)(v5 + 64);
  v7 = *(_QWORD *)(v5 + 48);
  *(_QWORD *)(v5 + 48) = v8;
  *(_QWORD *)(v5 + 64) = v8;
  *(_QWORD *)(v5 + 56) = v8;
  *(_QWORD *)(v6 + 48) = v7;
  *(_BYTE *)(v6 + 72) = v8;
  *(_BYTE *)(v5 + 72) = 1;
  *(_DWORD *)(v6 + 80) = *(_DWORD *)(v5 + 80);
  *(_DWORD *)(v6 + 84) = *(_DWORD *)(v5 + 84);
  *(_QWORD *)(v6 + 96) = *(_QWORD *)(v5 + 96);
  *(_QWORD *)(v6 + 104) = *(_QWORD *)(v5 + 104);
  v9 = *(_QWORD *)(v5 + 88);
  *(_QWORD *)(v5 + 88) = v8;
  *(_QWORD *)(v5 + 104) = v8;
  *(_QWORD *)(v5 + 96) = v8;
  *(_QWORD *)(v6 + 88) = v9;
  result = v6;
  *(_BYTE *)(v6 + 112) = v8;
  *(_BYTE *)(v5 + 112) = 1;
  return result;
}
