/*
 * XREFs of ?LogWaitForVsyncCalls@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _tlgKeywordOn
 */

void __fastcall BLTQUEUE::LogWaitForVsyncCalls(BLTQUEUE *this, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  const CHAR *v5; // rcx
  const CHAR *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 34) == 3 )
  {
    Current = DXGPROCESS::GetCurrent((__int64)this, a2);
    if ( Current )
    {
      if ( !*((_BYTE *)Current + 585) )
      {
        *((_BYTE *)Current + 585) = 1;
        if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000000800LL) )
        {
          v4 = *(_QWORD *)(v3 + 64);
          if ( v4 )
          {
            v5 = *(const CHAR **)(v4 + 96);
          }
          else
          {
            v5 = 0LL;
          }
          v6 = v5;
          v7 = 33556480LL;
          v8 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
            (__int64)v5,
            byte_14014B29B,
            v3,
            (__int64)&v8,
            (__int64)&v7,
            &v6);
        }
      }
    }
  }
}
