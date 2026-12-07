/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeleteFont
 *     HmgDecrementShareReferenceCount
 *     HmgPentryFromPobj
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v2; // rdi
  __int64 v4; // rax
  char v5; // bl
  unsigned int *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+2Ch] [rbp-1Ch]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+30h] [rbp-18h]

  if ( a2 )
  {
    v2 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCount((__int64)a1, (int *)a2) == 1 )
    {
      v6 = 0LL;
      v7 = 0;
      v8 = 0;
      v9 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v6, v2, 10);
      if ( v7 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v9 + 1) + 96LL))(*((_QWORD *)v9 + 1), *v6);
        v5 = *(_BYTE *)(HmgPentryFromPobj((__int64)a1, v4) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
        if ( (v5 & 2) != 0 )
        {
          bDeleteFont((__int64)v2, 0);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
    }
  }
}
