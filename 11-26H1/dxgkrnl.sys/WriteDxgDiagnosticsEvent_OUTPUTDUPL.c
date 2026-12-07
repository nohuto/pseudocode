/*
 * XREFs of ?WriteDxgDiagnosticsEvent_OUTPUTDUPL@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_OUTPUTDUPL(struct _DXGK_DIAG_HEADER *a1)
{
  struct _DXGK_DIAG_HEADER *v1; // r8
  __int64 v2; // r9
  int v3; // ecx
  __int64 v4; // rcx
  unsigned __int8 *v5; // rdx
  struct _DXGK_DIAG_HEADER *v6; // [rsp+40h] [rbp-10h] BYREF
  __int16 v7; // [rsp+48h] [rbp-8h]
  int v8; // [rsp+68h] [rbp+18h] BYREF
  int v9; // [rsp+70h] [rbp+20h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1401685F0 > 4 )
  {
    v2 = 0x200000000200LL;
    if ( (qword_140168600 & 0x200000000200LL) != 0 && (qword_140168608 & 0x200000000200LL) == qword_140168608 )
    {
      v3 = *((_DWORD *)a1 + 12);
      if ( v3 )
      {
        v4 = (unsigned int)(v3 - 1);
        if ( (_DWORD)v4 )
        {
          if ( (_DWORD)v4 == 10 && (qword_140168608 & 0x200000000200LL) == qword_140168608 )
          {
            v5 = (unsigned __int8 *)&unk_140146618;
LABEL_10:
            v7 = *((_WORD *)v1 + 2);
            v8 = *((_DWORD *)v1 + 10);
            v6 = v1;
            v9 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
              v4,
              v5,
              (__int64)v1,
              v2,
              (__int64)&v9,
              (__int64)&v8,
              (__int64 *)&v6);
          }
        }
        else if ( tlgKeywordOn((__int64)&dword_1401685F0, 0x200000000200LL) )
        {
          v5 = (unsigned __int8 *)&unk_140146567;
          goto LABEL_10;
        }
      }
      else if ( tlgKeywordOn((__int64)&dword_1401685F0, 0x200000000200LL) )
      {
        v5 = (unsigned __int8 *)&unk_1401465DD;
        goto LABEL_10;
      }
    }
  }
}
