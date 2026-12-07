/*
 * XREFs of KiRestoreIptState
 * Callers:
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreSupervisorState
 *     KiRestoreThreadIptState
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiRestoreIptState(unsigned __int64 *a1)
{
  unsigned int v1; // r11d
  int v2; // r10d
  unsigned __int64 *v3; // r9
  unsigned __int64 *v4; // r9
  unsigned __int64 result; // rax

  v1 = 0;
  if ( KiXSaveAreaLength )
  {
    v2 = KiIptMsrMask;
    if ( (KiIptMsrMask & 2) != 0 )
    {
      __writemsr(0x560u, a1[1]);
      v3 = a1 + 2;
    }
    else
    {
      v3 = a1 + 1;
    }
    if ( (KiIptMsrMask & 4) != 0 )
    {
      __writemsr(0x561u, *v3++);
    }
    __writemsr(0x571u, *v3);
    if ( (KiIptMsrMask & 0x10) != 0 )
    {
      __writemsr(0x572u, v3[1]);
      v4 = v3 + 2;
    }
    else
    {
      v4 = v3 + 1;
    }
    do
    {
      if ( !_bittest(&v2, (unsigned __int8)(v1 + 5)) )
      {
        break;
      }
      __writemsr(2 * v1 + 1408, *v4);
      __writemsr(2 * v1 + 1409, v4[1]);
      v4 += 2;
      ++v1;
    }
    while ( v1 < 4 );
    result = *a1;
    __writemsr(0x570u, *a1);
  }
  return result;
}
