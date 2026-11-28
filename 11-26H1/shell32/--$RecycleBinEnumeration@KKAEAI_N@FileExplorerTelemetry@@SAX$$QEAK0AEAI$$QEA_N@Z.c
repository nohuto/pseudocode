/*
 * XREFs of ??$RecycleBinEnumeration@KKAEAI_N@FileExplorerTelemetry@@SAX$$QEAK0AEAI$$QEA_N@Z @ 0x18040A830
 * Callers:
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x18040ABCC (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008BA8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tl.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

char __fastcall FileExplorerTelemetry::RecycleBinEnumeration<unsigned long,unsigned long,unsigned int &,bool>(
        int *a1,
        int *a2,
        int *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  char v12; // cl
  _BYTE v14[4]; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+54h] [rbp-44h] BYREF
  int v16; // [rsp+58h] [rbp-40h] BYREF
  int v17; // [rsp+5Ch] [rbp-3Ch] BYREF
  __int64 v18[7]; // [rsp+60h] [rbp-38h] BYREF

  v8 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v15 = *a3;
      v16 = *a2;
      v17 = *a1;
      v14[0] = v12;
      v18[0] = 0x1000000LL;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v11,
                     (int)&unk_1806A2D40,
                     v9,
                     v10,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)v14,
                     (__int64)v18);
    }
  }
  return (char)v8;
}
