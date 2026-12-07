/*
 * XREFs of ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall ThreadRestrictNewHandlesRegion::Protect(struct _GRETHREAD *a1, void *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  ThreadRestrictNewHandlesRegion *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct OBJECT *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]

  v2 = (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000;
  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 41);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 80) )
      {
        if ( ThreadRestrictNewHandlesRegion::InRegion(*((ThreadRestrictNewHandlesRegion **)a1 + 41), v2) )
        {
          return 1;
        }
        if ( ThreadRestrictNewHandlesRegion::MakeRoom(v4) )
        {
          HANDLELOCK::HANDLELOCK(&v9, v2, 1);
          if ( v10 )
          {
            if ( (*((_BYTE *)HANDLELOCK::pObj((HANDLELOCK *)&v9) + 14) & 0x20) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
            }
            v8 = HANDLELOCK::pObj((HANDLELOCK *)&v9);
            *((_WORD *)v8 + 7) = *((_WORD *)HANDLELOCK::pObj((HANDLELOCK *)&v9) + 7) | 0x20;
            HANDLELOCK::vUnlock((HANDLELOCK *)&v9);
            *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL * (*(_QWORD *)(v3 + 24))++) = v2;
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v9);
            return 1;
          }
          HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v9);
        }
      }
    }
  }
  return 0;
}
