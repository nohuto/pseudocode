/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3333@Z
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  int *v9; // rax
  int v10; // eax
  unsigned __int8 *v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int *v17; // [rsp+28h] [rbp-58h]
  int v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  struct _DXGK_DIAG_HEADER *v21; // [rsp+70h] [rbp-10h] BYREF
  __int16 v22; // [rsp+78h] [rbp-8h]
  int v23; // [rsp+A0h] [rbp+20h] BYREF
  int v24; // [rsp+A8h] [rbp+28h] BYREF
  int v25; // [rsp+B0h] [rbp+30h] BYREF
  int v26; // [rsp+B8h] [rbp+38h] BYREF

  if ( (unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12), a2, a3, *((unsigned int *)a1 + 12)) )
  {
    v6 = qword_140168608;
    if ( (unsigned int)dword_1401685F0 <= 4 )
    {
      return;
    }
    if ( (qword_140168600 & 0x10) != 0
      && (qword_140168608 & 0x10) == qword_140168608
      && tlgKeywordOn((__int64)&dword_1401685F0, 16LL) )
    {
      v8 = (unsigned __int8 *)&unk_140146B6A;
      v22 = *((_WORD *)a1 + 2);
      v23 = *((_DWORD *)a1 + 15);
      v24 = *((_DWORD *)a1 + 14);
      v25 = *((_DWORD *)a1 + 13);
      v18 = *((_DWORD *)a1 + 10);
      v17 = &v18;
      v9 = &v19;
      v19 = 8;
      goto LABEL_11;
    }
  }
  else
  {
    if ( (unsigned int)dword_1401685F0 <= 4 )
    {
LABEL_12:
      v6 = qword_140168608;
      goto LABEL_4;
    }
    v6 = qword_140168608;
    v4 = 0x200000000010LL;
    if ( (qword_140168600 & 0x200000000010LL) != 0 && (qword_140168608 & 0x200000000010LL) == qword_140168608 )
    {
      v8 = (unsigned __int8 *)&unk_140146A5F;
      v22 = *((_WORD *)a1 + 2);
      v23 = *((_DWORD *)a1 + 15);
      v24 = *((_DWORD *)a1 + 14);
      v25 = *((_DWORD *)a1 + 13);
      v19 = *((_DWORD *)a1 + 10);
      v17 = &v19;
      v9 = &v18;
      v18 = 8;
LABEL_11:
      v21 = a1;
      v26 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v4,
        v8,
        v6,
        v5,
        (__int64)v9,
        (__int64)v17,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64 *)&v21);
      goto LABEL_12;
    }
  }
LABEL_4:
  if ( (unsigned int)dword_1401685F0 > 4 )
  {
    v7 = 0x400000000010LL;
    if ( (qword_140168600 & 0x400000000010LL) != 0 && (v6 & 0x400000000010LL) == v6 )
    {
      v10 = *((_DWORD *)a1 + 12);
      switch ( v10 )
      {
        case 'X':
          if ( (v6 & 0x400000000010LL) == v6 )
          {
            v11 = (unsigned __int8 *)&unk_140146AB9;
            goto LABEL_26;
          }
          break;
        case 'D':
          v12 = *((_DWORD *)a1 + 13) >> 31;
          v13 = *((_DWORD *)a1 + 13) & 0x40000000;
          if ( *((int *)a1 + 13) < 0 != (v13 != 0) && (v6 & 0x400000000010LL) == v6 )
          {
            LODWORD(v20) = 8;
            v24 = v13 != 0;
            v25 = (unsigned __int8)v12;
            v26 = *((_DWORD *)a1 + 15);
            v19 = *((_DWORD *)a1 + 14);
            LOBYTE(v23) = *((_BYTE *)a1 + 52);
            v21 = (struct _DXGK_DIAG_HEADER *)*((_QWORD *)a1 + 8);
            v18 = *((_DWORD *)a1 + 10);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v12,
              byte_14014687F,
              v6,
              0x400000000010LL,
              (__int64)&v20,
              (__int64)&v18,
              (__int64)&v21,
              (__int64)&v23,
              (__int64)&v19,
              (__int64)&v26,
              (__int64)&v25,
              (__int64)&v24);
          }
          break;
        case '`':
          if ( tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v11 = (unsigned __int8 *)&unk_140146971;
            goto LABEL_26;
          }
          break;
        case 'b':
          if ( *((int *)a1 + 14) < 0 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v24 = *((_DWORD *)a1 + 13);
            v20 = *((_QWORD *)a1 + 8);
            v25 = *((_DWORD *)a1 + 10);
            v23 = v15;
            v26 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v14,
              byte_1401469E1,
              v15,
              v16,
              (__int64)&v26,
              (__int64)&v25,
              (__int64)&v20,
              (__int64)&v24,
              (__int64)&v23);
          }
          break;
        default:
          if ( v10 == 104 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v11 = (unsigned __int8 *)&unk_140146910;
LABEL_26:
            v23 = *((_DWORD *)a1 + 15);
            v24 = *((_DWORD *)a1 + 14);
            v25 = *((_DWORD *)a1 + 13);
            v20 = *((_QWORD *)a1 + 8);
            v26 = *((_DWORD *)a1 + 10);
            v19 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v4,
              v11,
              v6,
              v7,
              (__int64)&v19,
              (__int64)&v26,
              (__int64)&v20,
              (__int64)&v25,
              (__int64)&v24,
              (__int64)&v23);
          }
          break;
      }
    }
  }
}
