/*
 * XREFs of ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 */

void __fastcall DEVLOCKBLTOBJ::vFlushSpriteUpdates(DEVLOCKBLTOBJ *this)
{
  struct tagPOINT **v2; // rcx
  struct tagPOINT *v3; // r8
  int v4; // edx

  v2 = (struct tagPOINT **)((char *)this + 80);
  v3 = *v2;
  if ( *v2 )
  {
    if ( *((_BYTE *)v2 + 97) )
    {
      v4 = *((_DWORD *)this + 18);
      if ( (v4 & 0x1000) != 0 && (v3[4].y & 0x4000) != 0 && *(_QWORD *)&v3[59] )
      {
        if ( v3[61].x )
        {
          GrepUpdateSpriteDevLockEnd(v2, v4 & 0x40000);
        }
      }
    }
  }
}
