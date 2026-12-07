/*
 * XREFs of ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     HMFreeObject
 *     HMRemoveHandleForObject
 * Callees:
 *     memmove
 */

void __fastcall Win32JobObject::RemoveHandle(Win32JobObject *this, _BYTE *a2, struct _HANDLEENTRY *a3)
{
  __int64 *i; // rbx
  unsigned int v6; // edx
  __int64 v7; // rcx
  Win32JobObject **v8; // r9

  if ( (a2[25] & 0x20) != 0 )
  {
    for ( i = *(__int64 **)(W32GetUserSessionState(this, a2, a3) + 70464); i; i = (__int64 *)*i )
    {
      v6 = *((_DWORD *)i + 6);
      v7 = 0LL;
      if ( v6 )
      {
        while ( 1 )
        {
          v8 = (Win32JobObject **)(i[4] + 8 * v7);
          if ( *v8 == this )
          {
            break;
          }
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= v6 )
          {
            goto LABEL_8;
          }
        }
        memmove((void *)(i[4] + 8 * v7), v8 + 1, 8LL * (v6 + ~(_DWORD)v7));
        --*((_DWORD *)i + 6);
      }
LABEL_8:
      ;
    }
    a2[25] &= ~0x20u;
  }
}
