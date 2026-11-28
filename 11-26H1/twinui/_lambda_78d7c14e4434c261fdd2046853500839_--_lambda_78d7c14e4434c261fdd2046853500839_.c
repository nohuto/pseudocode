/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839_ @ 0x180177F50
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839_____lambda_78d7c14e4434c261fdd2046853500839___ @ 0x1801761CC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_78d7c14e4434c.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a1, a2);
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(v2 + 16);
  v4 = (_QWORD *)(v2 + 80);
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 24);
  v5 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v3 + 8) = v5;
  *(_BYTE *)(v3 + 32) = 0;
  *(_BYTE *)(v2 + 32) = 1;
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(v2 + 40);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(v2 + 56);
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(v2 + 64);
  v6 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v3 + 48) = v6;
  *(_BYTE *)(v3 + 72) = 0;
  *(_BYTE *)(v2 + 72) = 1;
  *(_QWORD *)(v3 + 80) = 0LL;
  if ( v3 + 80 != v2 + 80 )
  {
    *(_QWORD *)(v3 + 80) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(v3 + 96) = *(_QWORD *)(v2 + 96);
  *(_QWORD *)(v3 + 104) = *(_QWORD *)(v2 + 104);
  v7 = *(_QWORD *)(v2 + 88);
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v3 + 88) = v7;
  *(_BYTE *)(v3 + 112) = 0;
  *(_BYTE *)(v2 + 112) = 1;
  *(_DWORD *)(v3 + 120) = *(_DWORD *)(v2 + 120);
  return v3;
}
