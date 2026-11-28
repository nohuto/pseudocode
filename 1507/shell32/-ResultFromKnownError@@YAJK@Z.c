/*
 * XREFs of ?ResultFromKnownError@@YAJK@Z @ 0x1801EDFCC
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x1801EE8F8 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 *     SHGetUserDisplayName @ 0x18020E870 (SHGetUserDisplayName.c)
 *     ?_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z @ 0x180419264 (-_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromKnownError(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
      return (unsigned __int16)a1 | 0x80070000;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
