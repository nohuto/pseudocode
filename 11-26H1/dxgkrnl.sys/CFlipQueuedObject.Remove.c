/*
 * XREFs of ?Remove@CFlipQueuedObject@@QEAAXXZ
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipQueuedObject::Remove(CFlipQueuedObject *this)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r9
  _QWORD *v4; // rax

  v1 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
  v2 = (__int64)this + 16;
  if ( !this )
  {
    v2 = 8LL;
  }
  v3 = *(_QWORD *)v1;
  if ( *(_QWORD *)(*(_QWORD *)v1 + 8LL) != v1 || (v4 = *(_QWORD **)v2, **(_QWORD **)v2 != v1) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *(_QWORD *)v2 = v1;
  *(_QWORD *)v1 = v1;
}
