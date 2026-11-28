/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___ @ 0x180175544
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x180177658 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a1 + 2, (_QWORD *)a2);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(v4 + 24) = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(v4 + 8) = v5;
  *(_BYTE *)(v4 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(v4 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(v4 + 72) = *(_QWORD *)(a2 + 72);
  v6 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(v4 + 56) = v6;
  *(_BYTE *)(v4 + 80) = 0;
  *(_BYTE *)(a2 + 80) = 1;
  *a1 = &off_1803E5D38;
  return a1;
}
