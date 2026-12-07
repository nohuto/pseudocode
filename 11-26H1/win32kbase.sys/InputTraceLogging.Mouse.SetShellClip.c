/*
 * XREFs of ?SetShellClip@Mouse@InputTraceLogging@@SAXPEAUtagRECT@@K@Z
 * Callers:
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?TraceCurrentState@CCursorClip@@SAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::SetShellClip(struct tagRECT *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v4; // rdi
  __int64 v5; // r8
  LONG *p_right; // rbx
  __int64 v7; // r8
  int v8; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v9[5]; // [rsp+44h] [rbp-14h] BYREF
  LONG v10; // [rsp+70h] [rbp+18h] BYREF
  LONG v11; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v2) = dword_1402ABEE8;
  v4 = a2;
  if ( dword_1402ABEE8 && (qword_1402ABEF8 & 0x40) != 0 && (qword_1402ABF00 & 0x40) == qword_1402ABF00 )
  {
    if ( (unsigned int)dword_1402ABEE8 > 4 && tlgKeywordOn((__int64)&dword_1402ABEE8, 64LL) )
    {
      v10 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ABEE8,
        byte_14028CABD,
        v5,
        v2,
        (__int64)&v10);
      LODWORD(v2) = dword_1402ABEE8;
    }
    if ( (_DWORD)v4 )
    {
      p_right = &a1->right;
      do
      {
        if ( (unsigned int)v2 > 4 && tlgKeywordOn((__int64)&dword_1402ABEE8, 64LL) )
        {
          v10 = p_right[1];
          v11 = *p_right;
          v8 = *(p_right - 1);
          v9[0] = *(p_right - 2);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1402ABEE8,
            byte_14028CAEB,
            v7,
            v2,
            (__int64)v9,
            (__int64)&v8,
            (__int64)&v11,
            (__int64)&v10);
          LODWORD(v2) = dword_1402ABEE8;
        }
        p_right += 4;
        --v4;
      }
      while ( v4 );
    }
  }
}
