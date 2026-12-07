/*
 * XREFs of ?LogVsyncInterval@BLTQUEUE@@AEAAXT_LARGE_INTEGER@@0@Z
 * Callers:
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@23@Z
 */

void __fastcall BLTQUEUE::LogVsyncInterval(BLTQUEUE *this, union _LARGE_INTEGER a2, union _LARGE_INTEGER a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 61);
  if ( v3 && *((_DWORD *)this + 34) == 3 )
  {
    v5 = 1000 * (a2.QuadPart - v3) / a3.QuadPart;
    if ( v5 > 0x28 )
    {
      v5 = 10 * (v5 / 0xA);
    }
    if ( v5 > 0x64 )
    {
      v5 = 100;
    }
    v6 = 0LL;
    if ( *(_QWORD *)this )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL) + 412LL);
    }
    v7 = dword_1401685B8;
    if ( (unsigned int)dword_1401685B8 > 5 )
    {
      v8 = qword_1401685C8;
      v9 = 0x400000000800LL;
      if ( (qword_1401685C8 & 0x400000000800LL) != 0 && (qword_1401685D0 & 0x400000000800LL) == qword_1401685D0 )
      {
        v13 = *((_DWORD *)this + 65);
        v10 = v6;
        v14 = v5;
        v11 = 16779264LL;
        v12[0] = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          qword_1401685D0,
          byte_14014B2E8,
          qword_1401685C8,
          (__int64)v12,
          (__int64)&v11,
          (__int64)&v14,
          (__int64)&v10,
          (__int64)&v13);
        v8 = qword_1401685C8;
        v7 = dword_1401685B8;
      }
      if ( v7 > 5 && (v8 & 0x800) != 0 && (qword_1401685D0 & 0x800) == qword_1401685D0 )
      {
        v13 = *((_DWORD *)this + 65);
        v12[0] = v6;
        v14 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          qword_1401685D0,
          byte_14014B34E,
          v8,
          v9,
          (__int64)&v14,
          (__int64)v12,
          (__int64)&v13);
      }
    }
  }
}
