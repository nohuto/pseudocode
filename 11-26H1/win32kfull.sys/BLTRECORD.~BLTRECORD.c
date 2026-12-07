/*
 * XREFs of ??1BLTRECORD@@QEAA@XZ
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     <none>
 */

void __fastcall BLTRECORD::~BLTRECORD(BLTRECORD *this)
{
  int v1; // eax
  __int64 v3; // rdi
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  Gre::Base *v5; // rcx
  int v6; // eax

  v1 = *((_DWORD *)this + 49);
  if ( (v1 & 0x20007) != 0 )
  {
    if ( (v1 & 0x20000) != 0 )
    {
      v3 = *((_QWORD *)this + 8);
      if ( v3 )
      {
        v4 = Gre::Base::Globals(this);
        DEC_SHARE_REF_CNT((__int64)v4, v3);
        v1 = *((_DWORD *)this + 49);
      }
      *((_QWORD *)this + 8) = 0LL;
    }
    if ( (v1 & 2) != 0 )
    {
      v5 = (Gre::Base *)*((_QWORD *)this + 9);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 9);
        if ( v6 >= 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v5) + 8
                                                                                  * *(int *)(*((_QWORD *)this + 9) + 36LL)
                                                                                  + 1100);
        }
        else if ( v6 == -1 )
        {
          FreeThreadBufferWithTag((__int64)v5);
        }
      }
    }
    if ( (*((_DWORD *)this + 49) & 4) != 0 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)this + 88);
    }
  }
}
