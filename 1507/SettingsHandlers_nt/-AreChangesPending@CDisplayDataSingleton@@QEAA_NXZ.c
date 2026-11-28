/*
 * XREFs of ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800B9E20
 * Callers:
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B7208 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ?HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BDEB0 (-HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::AreChangesPending(CDisplayDataSingleton *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( HIBYTE(word_180371748) || (_BYTE)word_180371750 )
    return 1LL;
  return result;
}
