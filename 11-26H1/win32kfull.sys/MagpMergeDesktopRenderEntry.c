/*
 * XREFs of MagpMergeDesktopRenderEntry
 * Callers:
 *     MagSetLensContextInformation
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall MagpMergeDesktopRenderEntry(__int64 a1, __int64 a2, double a3, int a4, int a5)
{
  bool v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v9 = a3 == 1.0 && !a4 && !a5;
  v10 = *(unsigned int *)(a1 + 256);
  v11 = 0LL;
  if ( (_DWORD)v10 )
  {
    while ( *(_QWORD *)(a1 + 24 * (v11 + 11)) != a2 )
    {
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= (unsigned int)v10 )
      {
        goto LABEL_11;
      }
    }
    if ( v9 )
    {
      memmove(
        (void *)(a1 + 24 * (v11 + 11)),
        (const void *)(a1 + 24 * ((unsigned int)(v11 + 1) + 11LL)),
        24LL * (unsigned int)(v10 + ~(_DWORD)v11));
      --*(_DWORD *)(a1 + 256);
    }
    else
    {
      v12 = 3 * v11;
      *(double *)(a1 + 8 * v12 + 272) = a3;
      *(_DWORD *)(a1 + 8 * v12 + 280) = a4;
      *(_DWORD *)(a1 + 8 * v12 + 284) = a5;
    }
  }
  else
  {
LABEL_11:
    if ( !v9 )
    {
      if ( (unsigned int)v10 >= 0x40 )
      {
        return 3221225990LL;
      }
      *(_QWORD *)(a1 + 24 * (v10 + 11)) = a2;
      *(double *)(a1 + 24LL * *(unsigned int *)(a1 + 256) + 272) = a3;
      *(_DWORD *)(a1 + 24LL * *(unsigned int *)(a1 + 256) + 280) = a4;
      *(_DWORD *)(a1 + 24LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 284) = a5;
    }
  }
  return 0LL;
}
