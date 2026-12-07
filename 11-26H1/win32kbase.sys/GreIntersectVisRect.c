/*
 * XREFs of GreIntersectVisRect
 * Callers:
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     __security_check_cookie
 *     EngSetLastError
 */

__int64 __fastcall GreIntersectVisRect(HDC a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  unsigned int v5; // r15d
  unsigned int sizeScan; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  REGION *v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  char v15; // [rsp+40h] [rbp-C0h]
  DC *v16[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[160]; // [rsp+90h] [rbp-70h] BYREF
  struct _RECTL v18; // [rsp+130h] [rbp+30h] BYREF

  v5 = 0;
  if ( a2 >= a4 || a3 >= a5 || a2 < -134217728 || a4 > 0x7FFFFFF || a3 < -134217728 || a5 > 0x7FFFFFF )
  {
    return 0LL;
  }
  DCOBJA::DCOBJA((DCOBJA *)v16, a1);
  if ( v16[0] )
  {
    v11 = *((_QWORD *)v16[0] + 6);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v11);
    DC::AcquireDcVisRgnExclusive(v16[0], (__int64)&v14);
    if ( (v17[24] & 1) != 0 )
    {
      v12 = (REGION *)*((_QWORD *)v16[0] + 142);
      v18.left = a2;
      v18.top = a3;
      v18.right = a4;
      v18.bottom = a5;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v12 + 24));
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13, sizeScan);
      if ( v11 && v13 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v11, &v18);
        RGNOBJ::vCopy((RGNOBJ *)&v13, (struct RGNOBJ *)&v12);
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v12, (struct RGNOBJ *)&v11, (struct RGNOBJ *)&v13, 1) )
        {
          *((_QWORD *)v16[0] + 142) = v12;
          REGION::vStamp(v12);
          DC::vReleaseRao(v16[0], v16[2]);
          v5 = 1;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
    }
    if ( v15 )
    {
      GreInnermostPushLock::ReleaseLock((PULONG_PTR)(v14 + 1112));
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17);
  }
  DCOBJA::~DCOBJA((int **)v16);
  return v5;
}
