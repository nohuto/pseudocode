/*
 * XREFs of ?NodeUsageTelemetry@DXGADAPTER@@QEAAX_N@Z
 * Callers:
 *     ?NodeUsageTelemetryCallback@DXGGLOBAL@@CAJPEAVDXGADAPTER@@PEAX@Z
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@4AEBU?$_tlgWrapperArray@$07@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 */

void __fastcall DXGADAPTER::NodeUsageTelemetry(DXGADAPTER *this)
{
  int v1; // eax
  char v3; // r10
  __int64 v4; // rsi
  ULONG TimeIncrement; // eax
  unsigned __int64 v6; // rcx
  ULONG64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v16; // [rsp+78h] [rbp-88h] BYREF
  __int16 v17; // [rsp+80h] [rbp-80h]
  _BYTE v18[144]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[512]; // [rsp+120h] [rbp+20h] BYREF

  v1 = *((_DWORD *)this + 111);
  if ( (v1 & 4) == 0 && (v1 & 0x10) == 0 && *((int *)this + 712) >= 0x2000 && !*((_BYTE *)this + 209) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, this, 0LL);
    if ( (!v3 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v18, 0LL) >= 0)
      && *(_QWORD *)(*((_QWORD *)this + 405) + 736LL) )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 622, 0);
      *((_QWORD *)this + 623) = KeGetCurrentThread();
      v4 = *((_QWORD *)this + 619);
      if ( *((_BYTE *)this + 4968) )
      {
        TimeIncrement = KeQueryTimeIncrement();
        v6 = *((_QWORD *)this + 620);
        v7 = SharedUserData.TickCountQuad * TimeIncrement;
        if ( v7 > v6 )
        {
          v4 += v7 - v6;
        }
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 736LL) + 8LL) + 1144LL))(
        *(_QWORD *)(*((_QWORD *)this + 405) + 744LL),
        v19);
      if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400001000000LL) )
      {
        v12 = v4;
        v16 = v19;
        v17 = *((_WORD *)this + 1556);
        v13 = (unsigned __int16 *)*((_QWORD *)this + 255);
        v14 = *(_QWORD *)((char *)this + 412);
        v15 = 0x1000000LL;
        v11 = 1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperArray<8>>(
          v8,
          byte_1401443F9,
          v9,
          v10,
          (__int64)&v11,
          (__int64)&v15,
          (__int64)&v14,
          &v13,
          (__int64)&v12,
          (__int64 *)&v16);
      }
      *((_QWORD *)this + 623) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 622, 0);
      KeLeaveCriticalRegion();
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
  }
}
