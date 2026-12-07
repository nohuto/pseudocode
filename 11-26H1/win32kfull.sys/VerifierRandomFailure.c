/*
 * XREFs of ?VerifierRandomFailure@@YAHK@Z
 * Callers:
 *     VerifierBRUSHOBJ_pvAllocRbrush
 *     VerifierCLIPOBJ_ppoGetPath
 *     VerifierEngAllocMem
 *     VerifierEngAllocUserMem
 *     VerifierEngCreateBitmap
 *     VerifierEngCreateClip
 *     VerifierEngCreateDeviceBitmap
 *     VerifierEngCreateDeviceSurface
 *     VerifierEngCreateDriverObj
 *     VerifierEngCreatePalette
 *     VerifierEngCreatePath
 *     VerifierEngCreateRedirectionDeviceBitmap
 *     VerifierEngCreateWnd
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifierRandomFailure(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx

  v1 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  if ( (*(_DWORD *)(v2 + 4760) & 4) != 0 )
  {
    if ( *(_DWORD *)(v2 + 4764) )
    {
      goto LABEL_6;
    }
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > *(_QWORD *)(v2 + 4752) + 0x117D78400LL )
    {
      *(_DWORD *)(v2 + 4764) = 1;
      *(_DWORD *)(v2 + 4768) = SharedUserData.SystemTime.LowPart;
    }
    if ( *(_DWORD *)(v2 + 4764) )
    {
LABEL_6:
      if ( (RtlRandom((PULONG)(v2 + 4768)) & *(_DWORD *)(v2 + 4772)) == 0 )
      {
        return 1;
      }
    }
  }
  return v1;
}
