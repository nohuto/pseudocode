/*
 * XREFs of NtfsReleaseQuotaControlIfOwned
 * Callers:
 *     NtfsEncryptDecryptOnline
 *     NtfsRemoveDataAttributes
 *     TxfCreateBackupAttr
 *     TxfDeleteFile
 *     TxfExtendTopsStream
 *     TxfShutdownRm
 * Callees:
 *     NtfsReleaseQuotaControl
 */

void __fastcall NtfsReleaseQuotaControlIfOwned(__int64 a1)
{
  _WORD *v1; // rbx
  int v3; // esi
  _WORD *v4; // rdx

  v1 = *(_WORD **)(a1 + 40);
  if ( v1 )
  {
    if ( *(_WORD *)(a1 + 34) == 1 )
    {
      if ( *v1 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 40));
        *(_WORD *)(a1 + 34) = 0;
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
    else
    {
      v3 = *(unsigned __int16 *)(a1 + 34);
      do
      {
        v4 = *(_WORD **)v1;
        if ( *(_QWORD *)v1 )
        {
          if ( *v4 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, (__int64)v4);
            *(_QWORD *)v1 = 0LL;
          }
        }
        v1 += 4;
        --v3;
      }
      while ( v3 );
    }
  }
}
