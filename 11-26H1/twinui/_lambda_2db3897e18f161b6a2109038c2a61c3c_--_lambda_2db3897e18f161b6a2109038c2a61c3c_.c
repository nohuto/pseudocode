/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_ @ 0x180177C2C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c_____lambda_2db3897e18f161b6a2109038c2a61c3c___ @ 0x180175E40 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2db3897e18f16.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax

  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a1, a2);
  *(_QWORD *)(v5 + 16) = *(_QWORD *)(v4 + 16);
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v5 + 8) = v6;
  *(_BYTE *)(v5 + 32) = 0;
  *(_BYTE *)(v4 + 32) = 1;
  *(_QWORD *)(v5 + 48) = *(_QWORD *)(v4 + 48);
  *(_QWORD *)(v5 + 56) = *(_QWORD *)(v4 + 56);
  v7 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(v4 + 40) = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  *(_QWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v5 + 40) = v7;
  *(_BYTE *)(v5 + 64) = 0;
  *(_BYTE *)(v4 + 64) = 1;
  v8 = (_QWORD *)(v5 + 72);
  v9 = (_QWORD *)(v2 + 72);
  *v8 = 0LL;
  if ( v8 != (_QWORD *)(v2 + 72) )
  {
    *v8 = *v9;
    *v9 = 0LL;
  }
  *(_QWORD *)(v3 + 80) = *(_QWORD *)(v2 + 80);
  *(_DWORD *)(v3 + 88) = *(_DWORD *)(v2 + 88);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(v3 + 96),
    (_QWORD *)(v2 + 96));
  result = v11;
  *(_DWORD *)(v11 + 104) = *(_DWORD *)(v10 + 104);
  return result;
}
