/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2_____lambda_06846bfbed645d11f4b231498416cee2___ @ 0x18035F34C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_06846bfbed645d11f4b231498416cee2___ @ 0x18035F504 (Windows--Internal--ComTaskPool--QueueTask__lambda_06846bfbed645d11f4b231498416cee2___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2_____lambda_06846bfbed645d11f4b231498416cee2___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(a1 + 24),
    (_QWORD *)(a2 + 8));
  v4 = (_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v4 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)a1 = &off_180407F50;
  return a1;
}
