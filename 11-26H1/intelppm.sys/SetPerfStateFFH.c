/*
 * XREFs of SetPerfStateFFH
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ii
 */

__int64 __fastcall SetPerfStateFFH(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned int v3; // r11d
  unsigned __int64 v4; // r8
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx

  v2 = a2[4];
  v3 = 0;
  if ( v2 )
  {
    v4 = a2[2] | __readmsr(*(_DWORD *)(a1 + 4)) & v2;
  }
  else
  {
    v4 = a2[2];
  }
  __writemsr(*(_DWORD *)(a1 + 4), v4);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = a2[3];
    if ( v5 )
    {
      v6 = __readmsr(*(_DWORD *)(a1 + 16));
      v7 = a2[5];
      v8 = v7 ? v6 & v7 : v6;
      if ( v8 != v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ii(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0x19u,
            (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
            v5,
            v8);
        }
        return (unsigned int)-1073741823;
      }
    }
  }
  return v3;
}
