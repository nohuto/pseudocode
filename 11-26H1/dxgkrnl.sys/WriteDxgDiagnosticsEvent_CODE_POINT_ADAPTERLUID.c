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

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(struct _DXGK_DIAG_HEADER *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int8 *v6; // rdx
  int *v7; // rax
  int v8; // eax
  unsigned __int8 *v9; // rdx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int *v15; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+60h] [rbp-20h] BYREF
  int v17; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  struct _DXGK_DIAG_HEADER *v19; // [rsp+70h] [rbp-10h] BYREF
  __int16 v20; // [rsp+78h] [rbp-8h]
  int v21; // [rsp+A0h] [rbp+20h] BYREF
  int v22; // [rsp+A8h] [rbp+28h] BYREF
  int v23; // [rsp+B0h] [rbp+30h] BYREF
  int v24; // [rsp+B8h] [rbp+38h] BYREF

  if ( (unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12)) )
  {
    v4 = qword_140168608;
    if ( (unsigned int)dword_1401685F0 <= 4 )
    {
      return;
    }
    if ( (qword_140168600 & 0x10) != 0
      && (qword_140168608 & 0x10) == qword_140168608
      && tlgKeywordOn((__int64)&dword_1401685F0, 16LL) )
    {
      v6 = (unsigned __int8 *)&unk_140146B6A;
      v20 = *((_WORD *)a1 + 2);
      v21 = *((_DWORD *)a1 + 15);
      v22 = *((_DWORD *)a1 + 14);
      v23 = *((_DWORD *)a1 + 13);
      v16 = *((_DWORD *)a1 + 10);
      v15 = &v16;
      v7 = &v17;
      v17 = 8;
      goto LABEL_11;
    }
  }
  else
  {
    if ( (unsigned int)dword_1401685F0 <= 4 )
    {
LABEL_12:
      v4 = qword_140168608;
      goto LABEL_4;
    }
    v4 = qword_140168608;
    v2 = 0x200000000010LL;
    if ( (qword_140168600 & 0x200000000010LL) != 0 && (qword_140168608 & 0x200000000010LL) == qword_140168608 )
    {
      v6 = (unsigned __int8 *)&unk_140146A5F;
      v20 = *((_WORD *)a1 + 2);
      v21 = *((_DWORD *)a1 + 15);
      v22 = *((_DWORD *)a1 + 14);
      v23 = *((_DWORD *)a1 + 13);
      v17 = *((_DWORD *)a1 + 10);
      v15 = &v17;
      v7 = &v16;
      v16 = 8;
LABEL_11:
      v19 = a1;
      v24 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v2,
        v6,
        v4,
        v3,
        (__int64)v7,
        (__int64)v15,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64 *)&v19);
      goto LABEL_12;
    }
  }
LABEL_4:
  if ( (unsigned int)dword_1401685F0 > 4 )
  {
    v5 = 0x400000000010LL;
    if ( (qword_140168600 & 0x400000000010LL) != 0 && (v4 & 0x400000000010LL) == v4 )
    {
      v8 = *((_DWORD *)a1 + 12);
      switch ( v8 )
      {
        case 'X':
          if ( (v4 & 0x400000000010LL) == v4 )
          {
            v9 = (unsigned __int8 *)&unk_140146AB9;
            goto LABEL_26;
          }
          break;
        case 'D':
          v10 = *((_DWORD *)a1 + 13) >> 31;
          v11 = *((_DWORD *)a1 + 13) & 0x40000000;
          if ( *((int *)a1 + 13) < 0 != (v11 != 0) && (v4 & 0x400000000010LL) == v4 )
          {
            LODWORD(v18) = 8;
            v22 = v11 != 0;
            v23 = (unsigned __int8)v10;
            v24 = *((_DWORD *)a1 + 15);
            v17 = *((_DWORD *)a1 + 14);
            LOBYTE(v21) = *((_BYTE *)a1 + 52);
            v19 = (struct _DXGK_DIAG_HEADER *)*((_QWORD *)a1 + 8);
            v16 = *((_DWORD *)a1 + 10);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v10,
              byte_14014687F,
              v4,
              0x400000000010LL,
              (__int64)&v18,
              (__int64)&v16,
              (__int64)&v19,
              (__int64)&v21,
              (__int64)&v17,
              (__int64)&v24,
              (__int64)&v23,
              (__int64)&v22);
          }
          break;
        case '`':
          if ( tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v9 = (unsigned __int8 *)&unk_140146971;
            goto LABEL_26;
          }
          break;
        case 'b':
          if ( *((int *)a1 + 14) < 0 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v22 = *((_DWORD *)a1 + 13);
            v18 = *((_QWORD *)a1 + 8);
            v23 = *((_DWORD *)a1 + 10);
            v21 = v13;
            v24 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v12,
              byte_1401469E1,
              v13,
              v14,
              (__int64)&v24,
              (__int64)&v23,
              (__int64)&v18,
              (__int64)&v22,
              (__int64)&v21);
          }
          break;
        default:
          if ( v8 == 104 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
          {
            v9 = (unsigned __int8 *)&unk_140146910;
LABEL_26:
            v21 = *((_DWORD *)a1 + 15);
            v22 = *((_DWORD *)a1 + 14);
            v23 = *((_DWORD *)a1 + 13);
            v18 = *((_QWORD *)a1 + 8);
            v24 = *((_DWORD *)a1 + 10);
            v17 = 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v2,
              v9,
              v4,
              v5,
              (__int64)&v17,
              (__int64)&v24,
              (__int64)&v18,
              (__int64)&v23,
              (__int64)&v22,
              (__int64)&v21);
          }
          break;
      }
    }
  }
}
