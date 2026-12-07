/*
 * XREFs of KiSaveIptState
 * Callers:
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveSupervisorState
 *     KiSaveThreadIptState
 * Callees:
 *     <none>
 */

void __fastcall KiSaveIptState(unsigned __int64 *a1)
{
  unsigned int v1; // r10d
  unsigned __int64 v2; // rax
  unsigned __int64 *v3; // r9
  unsigned __int64 v4; // rax
  _QWORD *v5; // r9
  int v6; // eax
  unsigned __int64 v7; // rax

  v1 = 0;
  if ( KiXSaveAreaLength )
  {
    v2 = __readmsr(0x570u);
    v3 = a1 + 1;
    *a1 = v2;
    if ( (v2 & 1) != 0 )
    {
      __writemsr(0x570u, v2 - 1);
    }
    if ( (KiIptMsrMask & 2) != 0 )
    {
      *v3 = __readmsr(0x560u);
      v3 = a1 + 2;
    }
    if ( (KiIptMsrMask & 4) != 0 )
    {
      *v3++ = __readmsr(0x561u);
    }
    v4 = __readmsr(0x571u);
    *v3 = ((unsigned __int64)HIDWORD(v4) << 32) | (unsigned int)v4;
    if ( (KiIptMsrMask & 0x10) != 0 )
    {
      v3[1] = __readmsr(0x572u);
      v5 = v3 + 2;
    }
    else
    {
      v5 = v3 + 1;
    }
    do
    {
      v6 = KiIptMsrMask;
      if ( !_bittest(&v6, (unsigned __int8)(v1 + 5)) )
      {
        break;
      }
      *v5 = __readmsr(2 * v1 + 1408);
      v7 = __readmsr(2 * v1++ + 1409);
      v5[1] = v7;
      v5 += 2;
    }
    while ( v1 < 4 );
  }
}
