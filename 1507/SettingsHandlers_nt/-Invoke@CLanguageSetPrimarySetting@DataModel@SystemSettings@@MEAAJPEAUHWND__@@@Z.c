/*
 * XREFs of ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F7620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801142B4 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  CLanguageLogicSingleton::SetPrimaryLanguageProfile((CLanguageLogicSingleton *)this, this[24]);
  return 0LL;
}
