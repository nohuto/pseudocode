/*
 * XREFs of ?InitializeCSAccounting@DXGGLOBAL@@QEAAX_K@Z
 * Callers:
 *     ?AccountingforCSCallBackFn@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     memset
 */

void __fastcall DXGGLOBAL::InitializeCSAccounting(DXGGLOBAL *this, __int64 a2)
{
  __int64 v4; // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (DXGGLOBAL *)((char *)this + 2112), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  v4 = *((_QWORD *)this + 270);
  if ( a2 != v4 )
  {
    if ( *((_DWORD *)this + 526) )
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 203;
    }
    *((_QWORD *)this + 270) = a2;
    memset((char *)this + 2280, 0, 0x49C00uLL);
    *(_OWORD *)((char *)this + 304360) = 0LL;
    *((_QWORD *)this + 38047) = 0LL;
    *((_OWORD *)this + 19024) = 0LL;
    *((_QWORD *)this + 38050) = 0LL;
    *((_OWORD *)this + 19026) = 0LL;
    *((_QWORD *)this + 38054) = 0LL;
    memset((char *)this + 304440, 0, 0x180uLL);
    *((_BYTE *)this + 304408) = 1;
    *((_DWORD *)this + 526) = 1;
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v5);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v5);
}
