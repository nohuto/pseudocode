/*
 * XREFs of _lambda_7b4755c08e4d7f460c48a8b9357412e3_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_7b4755c08e4d7f460c48a8b9357412e3____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _tlgKeywordOn
 */

char __fastcall lambda_7b4755c08e4d7f460c48a8b9357412e3_::operator()(__int64 a1)
{
  unsigned int *v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  const CHAR *v7; // rax
  unsigned int *v8; // rax
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  const CHAR *v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v1 = *(unsigned int **)a1;
  if ( **(_DWORD **)a1 == 2303131 && (unsigned int)dword_1401685B8 > 5 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1401685B8, 0x400000000400LL);
    if ( (_BYTE)v1 )
    {
      v5 = *((_QWORD *)DXGPROCESS::GetCurrent(v4, v3) + 8);
      if ( v5 )
      {
        v7 = *(const CHAR **)(v5 + 96);
      }
      else
      {
        v7 = 0LL;
      }
      v13 = v7;
      v8 = *(unsigned int **)a1;
      v11 = **(unsigned __int8 **)(a1 + 8);
      v12 = *v8;
      v14 = 33556480LL;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                     v12,
                     byte_140145242,
                     v6,
                     (__int64)v10,
                     (__int64)&v14,
                     (__int64)&v12,
                     (__int64)&v11,
                     &v13,
                     1LL,
                     v10[1],
                     v10[2]);
    }
  }
  return (char)v1;
}
