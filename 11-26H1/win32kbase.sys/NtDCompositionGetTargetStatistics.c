/*
 * XREFs of NtDCompositionGetTargetStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?QueryTargetStats@CConnection@DirectComposition@@QEAA_N_KAEBUtagCOMPOSITION_TARGET_ID@@PEAUtagCOMPOSITION_TARGET_STATS@@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     __security_check_cookie
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetTargetStatistics(
        volatile void *Source,
        volatile void *a2,
        volatile void *Destination)
{
  int v5; // ebx
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  DirectComposition::CConnection *DefaultConnection; // rdi
  unsigned __int64 Destinationa; // [rsp+28h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-C8h]
  __int128 v12; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B0h]
  int v14; // [rsp+50h] [rbp-A8h]
  __int128 v15; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  int v17; // [rsp+70h] [rbp-88h]
  _BYTE Sourcea[80]; // [rsp+80h] [rbp-78h] BYREF

  v5 = 0;
  v6 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  if ( Source && a2 )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v6 = Destinationa;
    v11 = Destinationa;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    RtlCopyFromUser(&v12, a2, 0x1CuLL);
    v15 = v12;
    v16 = v13;
    v17 = v14;
  }
  else
  {
    v5 = -1073741811;
  }
  if ( v5 >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v7);
    if ( DefaultConnection )
    {
      memset(Sourcea, 0, 0x48uLL);
      if ( DirectComposition::CConnection::QueryTargetStats(
             DefaultConnection,
             v6,
             (const struct tagCOMPOSITION_TARGET_ID *)&v15,
             (struct tagCOMPOSITION_TARGET_STATS *)Sourcea) )
      {
        RtlCopyToUser(Destination, Sourcea, 0x48uLL);
      }
      else
      {
        v5 = -1073741275;
      }
      DirectComposition::CConnection::Release(DefaultConnection);
    }
    else
    {
      v5 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v5;
}
