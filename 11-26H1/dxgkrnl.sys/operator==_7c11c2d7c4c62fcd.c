/*
 * XREFs of ??8@YA_NAEBU_D3DKMT_DISPLAYMODE@@0@Z
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 * Callees:
 *     <none>
 */

char __fastcall operator==(unsigned int *a1, const struct _D3DKMT_DISPLAYMODE *a2)
{
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10

  v4 = *a1;
  if ( (_DWORD)v4 != a2->Width )
  {
    return 0;
  }
  v6 = a1[1];
  if ( (_DWORD)v6 != a2->Height )
  {
    return 0;
  }
  v7 = (int)a1[2];
  if ( (_DWORD)v7 != a2->Format )
  {
    return 0;
  }
  v8 = a1[3];
  if ( (_DWORD)v8 != a2->IntegerRefreshRate
    || a1[7] != a2->DisplayOrientation
    || a1[8] != a2->DisplayFixedOutput
    || a1[6] != a2->ScanLineOrdering
    || ((a1[10] & 0x10) != 0) != ((*((_DWORD *)&a2->Flags + 1) & 0x10) != 0)
    || ((a1[9] & 2) != 0) != ((*(_DWORD *)&a2->Flags & 2) != 0) )
  {
    return 0;
  }
  if ( a1[4] != a2->RefreshRate.Numerator || a1[5] != a2->RefreshRate.Denominator )
  {
    WdLogSingleEntry4(7LL, v4, v6, v7, v8);
    WdLogGlobalForLineNumber = 2022;
    WdLogSingleEntry4(7LL, a1[4], a1[5], a2->RefreshRate.Numerator, a2->RefreshRate.Denominator);
    WdLogGlobalForLineNumber = 2028;
  }
  return 1;
}
