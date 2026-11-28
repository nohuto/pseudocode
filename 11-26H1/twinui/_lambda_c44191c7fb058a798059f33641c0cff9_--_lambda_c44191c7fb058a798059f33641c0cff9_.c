/*
 * XREFs of _lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x1801780F8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e95779234f678582c27d3c2640c6fa8_____lambda_9e95779234f678582c27d3c2640c6fa8___ @ 0x180176404 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9e95779234f67.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9_____lambda_c44191c7fb058a798059f33641c0cff9___ @ 0x180176928 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c44191c7fb058.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax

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
  *(_QWORD *)(v5 + 72) = *(_QWORD *)(v2 + 72);
  *(_DWORD *)(v5 + 80) = *(_DWORD *)(v2 + 80);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(v5 + 88),
    (_QWORD *)(v2 + 88));
  result = v8;
  *(_DWORD *)(v8 + 96) = *(_DWORD *)(v7 + 96);
  return result;
}
