/*
 * XREFs of ?GrepDeleteReferencedRegion@@YAJPEAUHRGN__@@@Z
 * Callers:
 *     GreDereferenceObject
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     HmgShareUnlock
 */

__int64 __fastcall GrepDeleteReferencedRegion(HRGN a1)
{
  BOOL v1; // ebx
  struct OBJECT *v3[9]; // [rsp+20h] [rbp-48h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v3, a1, 0, 0);
  v1 = 0;
  if ( v3[0] )
  {
    HmgShareUnlock(v3[0]);
    if ( v3[0] )
    {
      if ( !*((_DWORD *)v3[0] + 19) )
      {
        v1 = RGNOBJAPI::bDeleteRGNOBJAPI((struct HOBJ__ ***)v3) != 0;
      }
    }
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v3);
    return !v1 ? 0xC0000001 : 0;
  }
  else
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v3);
    return 3221225480LL;
  }
}
