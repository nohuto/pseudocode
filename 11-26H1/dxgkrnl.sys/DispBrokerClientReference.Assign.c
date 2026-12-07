/*
 * XREFs of ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 * Callers:
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 *     ??1DispBrokerClient@@QEAA@XZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     _lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()
 *     _lambda_e7b213078329d5338d219288442f2db4_::operator()
 *     _lambda_ff68d9f4220b437b53c0eb7366e88ea5_::operator()
 * Callees:
 *     ??1DispBrokerClientHandle@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DispBrokerClientReference::Assign(HANDLE **this, HANDLE *a2)
{
  HANDLE *v2; // rdi

  v2 = *this;
  if ( *this != a2 )
  {
    if ( v2 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
      {
        DispBrokerClientHandle::~DispBrokerClientHandle(v2);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
      }
      *this = 0LL;
    }
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2);
      *this = a2;
    }
  }
}
