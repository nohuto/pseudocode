/*
 * XREFs of _lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47_ @ 0x180178194
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___ @ 0x180176594 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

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
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(v2 + 40);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(v2 + 56);
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(v2 + 64);
  v5 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v3 + 48) = v5;
  *(_BYTE *)(v3 + 72) = 0;
  *(_BYTE *)(v2 + 72) = 1;
  *(_QWORD *)(v3 + 88) = *(_QWORD *)(v2 + 88);
  *(_QWORD *)(v3 + 96) = *(_QWORD *)(v2 + 96);
  v6 = *(_QWORD *)(v2 + 80);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v3 + 80) = v6;
  *(_BYTE *)(v3 + 104) = 0;
  *(_BYTE *)(v2 + 104) = 1;
  *(_QWORD *)(v3 + 120) = *(_QWORD *)(v2 + 120);
  *(_QWORD *)(v3 + 128) = *(_QWORD *)(v2 + 128);
  v7 = *(_QWORD *)(v2 + 112);
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v3 + 112) = v7;
  *(_BYTE *)(v3 + 136) = 0;
  *(_BYTE *)(v2 + 136) = 1;
  *(_DWORD *)(v3 + 144) = *(_DWORD *)(v2 + 144);
  return v3;
}
