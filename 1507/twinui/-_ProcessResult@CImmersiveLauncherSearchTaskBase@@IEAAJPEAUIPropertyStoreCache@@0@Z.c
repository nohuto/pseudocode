/*
 * XREFs of ?_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z @ 0x1802802DC
 * Callers:
 *     ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354 (-_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     DPA_Create @ 0x180536E50 (DPA_Create.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_ProcessResult(
        CImmersiveLauncherSearchTaskBase *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyStoreCache *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  HDPA v7; // rax

  result = CRunnableTask::ShouldContinue(this);
  if ( (int)result >= 0 )
  {
    if ( !*(_QWORD *)(v6 + 72) )
    {
      v7 = g_pfn_DPA_Create(1);
      *((_QWORD *)this + 9) = v7;
      if ( v7 )
      {
LABEL_6:
        result = (*(__int64 (__fastcall **)(CImmersiveLauncherSearchTaskBase *, struct IPropertyStoreCache *))(*(_QWORD *)this + 152LL))(
                   this,
                   a2);
        ++*((_DWORD *)this + 31);
        return result;
      }
      result = 2147942414LL;
    }
    if ( (int)result < 0 )
      return result;
    goto LABEL_6;
  }
  return result;
}
