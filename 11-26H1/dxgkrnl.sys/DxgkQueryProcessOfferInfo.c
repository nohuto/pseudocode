/*
 * XREFs of DxgkQueryProcessOfferInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkQueryProcessOfferInfo(unsigned int *Source)
{
  unsigned int ULongFromUser; // eax
  int v4; // edi
  __int128 Destination; // [rsp+20h] [rbp-88h] BYREF
  __int128 v6; // [rsp+30h] [rbp-78h]
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  Destination = 0LL;
  v6 = 0LL;
  ULongFromUser = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)Source);
  if ( ULongFromUser >= 0x20 )
  {
    if ( ULongFromUser > 0x20 )
    {
      ULongFromUser = 32;
    }
    RtlCopyFromUser(&Destination, Source, ULongFromUser);
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v7, *((void **)&Destination + 1), 4096);
    v4 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v7, 0);
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(4LL, *((__int64 *)&Destination + 1));
      WdLogGlobalForLineNumber = 854;
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v7);
      return (unsigned int)v4;
    }
    else
    {
      v6 = *((_OWORD *)DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v7) + 27);
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v7);
      RtlWriteULong64ToUser((_QWORD *)Source + 2, v6);
      RtlWriteULong64ToUser((_QWORD *)Source + 3, *((__int64 *)&v6 + 1));
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 820;
    return 3221225485LL;
  }
}
