/*
 * XREFs of ?s_ActivationEventCallback@CLicenseSingleton@DataModel@SystemSettings@@KAXPEAXE@Z @ 0x180184EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18018441C (-InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CLicenseSingleton::s_ActivationEventCallback(unsigned __int16 **a1, char a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CLicenseSingleton::InitializeState(a1);
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)a1);
  }
}
