/*
 * XREFs of ?_Initialize@CDirectAccessHandlerBase@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A7E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::_Initialize(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      (char *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (__int64)this);
  }
}
