/*
 * XREFs of FreeDdeXact
 * Callers:
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     FindQMsg
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     GreDeleteServerMetaFile
 */

void __fastcall FreeDdeXact(struct _HEAD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v6, a1);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v4 = *((_QWORD *)a1 + 7);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 16) & 0x24) != 0 )
      {
        GreDeleteServerMetaFile(*(Gre::Base **)(v4 + 48));
      }
      if ( (*((_DWORD *)a1 + 16) & 0x2000) != 0 )
      {
        RemovePublicObject(*(unsigned __int16 *)(*((_QWORD *)a1 + 7) + 74LL), *(void **)(*((_QWORD *)a1 + 7) + 48LL));
        *((_DWORD *)a1 + 16) &= ~0x2000u;
      }
      Win32FreePool(*((void **)a1 + 7));
    }
    HMFreeObject((__int64)a1);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v6, v5);
  }
  else if ( v6 )
  {
    *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20936) = 0LL;
  }
}
