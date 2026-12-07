/*
 * XREFs of FsRtlCheckNotifyForDelete
 * Callers:
 *     FsRtlNotifyFilterChangeDirectory
 * Callees:
 *     FsRtlNotifyCompleteIrpList
 */

void __fastcall FsRtlCheckNotifyForDelete(__int64 **a1, __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( i[12] == a2 )
    {
      *((_WORD *)i + 20) |= 0x20u;
      if ( (__int64 *)i[2] != i + 2 )
      {
        FsRtlNotifyCompleteIrpList((__int64)(i - 4), STATUS_DELETE_PENDING);
      }
    }
  }
}
