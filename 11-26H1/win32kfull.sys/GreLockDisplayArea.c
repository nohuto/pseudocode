/*
 * XREFs of GreLockDisplayArea
 * Callers:
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedExclusiveByCurrentThread@$05USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall GreLockDisplayArea(__int64 a1, int *a2)
{
  int v4; // edx
  signed int v5; // r8d
  int v6; // eax
  Gre::Base *v7; // rcx
  int v8; // r15d
  int v9; // r9d
  int v10; // r8d
  __int64 *v11; // rbx
  int v12; // r14d
  __int64 v13; // rsi
  __int128 v14; // xmm6
  __int64 v15; // rbx
  int v16; // ecx
  int v17; // edx
  void (__fastcall *v18)(_QWORD, _BYTE *); // rax
  void (__fastcall *v19)(_QWORD, int *); // rsi
  __int128 v20; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+30h] [rbp-30h] BYREF

  v4 = *a2;
  LODWORD(v20) = v4;
  v5 = a2[2];
  v6 = a2[1];
  v7 = (Gre::Base *)(unsigned int)a2[3];
  *(_QWORD *)((char *)&v20 + 4) = __PAIR64__(v5, v6);
  HIDWORD(v20) = (_DWORD)v7;
  if ( v4 > v5 )
  {
    DWORD2(v20) = v4;
    LODWORD(v20) = v5;
  }
  v8 = v5;
  v9 = v5;
  if ( v4 <= v5 )
  {
    v8 = v4;
    v9 = v4;
    v4 = v5;
  }
  if ( v6 > (int)v7 )
  {
    HIDWORD(v20) = v6;
    DWORD1(v20) = (_DWORD)v7;
  }
  v10 = (int)v7;
  if ( v6 <= (int)v7 )
  {
    v10 = v6;
    v6 = (int)v7;
  }
  if ( v9 < v4 && v10 < v6 )
  {
    v11 = (__int64 *)Gre::Base::Globals(v7);
    if ( *(_DWORD *)(a1 + 140) )
    {
      v12 = 0;
      if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v11) )
      {
        GreAcquireSemaphore<6,>(v11);
        v12 = 1;
      }
      v13 = 0LL;
      if ( *(_DWORD *)(a1 + 140) )
      {
        v14 = v20;
        do
        {
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v13);
          v20 = v14;
          v16 = *(_DWORD *)(v15 + 2576);
          v17 = *(_DWORD *)(v15 + 2580);
          DWORD2(v20) = DWORD2(v14) - v16;
          DWORD1(v20) = DWORD1(v14) - v17;
          HIDWORD(v20) = HIDWORD(v14) - v17;
          LODWORD(v20) = v8 - v16;
          if ( (unsigned int)bIntersect((__int64)&v20, v15 + 120, (__int64)v21) )
          {
            if ( v12 )
            {
              SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(v15 + 200));
            }
            v18 = *(void (__fastcall **)(_QWORD, _BYTE *))(v15 + 3488);
            if ( v18 )
            {
              v18(*(_QWORD *)(v15 + 1784), v21);
            }
          }
          v13 = (unsigned int)(v13 + 1);
        }
        while ( (unsigned int)v13 < *(_DWORD *)(a1 + 140) );
      }
    }
    else
    {
      v19 = *(void (__fastcall **)(_QWORD, int *))(a1 + 3488);
      if ( !GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v11) )
      {
        GreAcquireSemaphore<6,>(v11);
        SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(a1 + 200));
      }
      if ( v19 )
      {
        v19(*(_QWORD *)(a1 + 1784), a2);
      }
    }
  }
}
