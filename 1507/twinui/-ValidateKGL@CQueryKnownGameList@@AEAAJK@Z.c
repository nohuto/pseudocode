/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18003E270
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18003F4F0 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // r12d
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rdi
  int v12; // edi
  __int64 v13; // rbp
  int v14; // esi
  wint_t v15; // ax
  int v16; // eax
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_DWORD *)this + 10);
  if ( !v2 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x218,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21[0]);
    return 2147942487LL;
  }
  v5 = *((_DWORD *)this + 11);
  if ( v5 >= a2 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x219,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21[0]);
    return 2147942487LL;
  }
  v6 = *((_DWORD *)this + 12);
  if ( v6 >= a2 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x21A,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21[0]);
    return 2147942487LL;
  }
  v7 = *((_DWORD *)this + 13);
  if ( v2 == 1 )
  {
    if ( v7 != 16 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x21E,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21[0]);
      return 2147942487LL;
    }
  }
  else if ( v7 < 0x10 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x223,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21[0]);
    return 2147942487LL;
  }
  if ( v6 + v5 < v6 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x225,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL,
      v21[0]);
    return 2147942934LL;
  }
  else if ( v6 + v5 >= a2 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x226,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21[0]);
    return 2147942487LL;
  }
  else
  {
    if ( v7 == 16 )
    {
      v8 = v6 >> 4;
      v9 = v6 & 0xF;
    }
    else
    {
      v18 = v6 / v7;
      v9 = v6 % v7;
      v8 = v18;
    }
    if ( v9 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x227,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21[0]);
      return 2147942487LL;
    }
    else
    {
      v10 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          v11 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 80LL);
          if ( v11 == CQueryKnownGameList::GetTOCByIndex )
          {
            if ( v10 >= *((_DWORD *)this + 28) )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x158,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x8000000BLL,
                v21[0]);
              v12 = -2147483637;
            }
            else
            {
              v12 = 0;
              *(_OWORD *)v21 = *(_OWORD *)(v10 * *((_DWORD *)this + 13) + *((_QWORD *)this + 7));
            }
          }
          else
          {
            v12 = v11(this, v10, (struct KnownGameList::CookedKGLTableOfContents *)v21);
          }
          if ( v12 < 0 )
            break;
          if ( v21[2] >= a2 )
          {
            v19 = retaddr;
            v20 = 564LL;
            goto LABEL_41;
          }
          if ( v21[3] >= a2 )
          {
            v19 = retaddr;
            v20 = 565LL;
            goto LABEL_41;
          }
          if ( (unsigned int)(v21[3] + v21[2]) < v21[2] )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x236,
              (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80070216LL,
              v21[0]);
            return 2147942934LL;
          }
          if ( v21[3] + v21[2] > a2 )
          {
            v19 = retaddr;
            v20 = 567LL;
LABEL_41:
            wil::details::in1diag3::Return_HrPreRelease(
              v19,
              (void *)v20,
              (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80070057LL,
              v21[0]);
            return 2147942487LL;
          }
          if ( v10 && LOWORD(v21[0]) )
          {
            v13 = 0LL;
            while ( (unsigned int)v13 < 4 )
            {
              v14 = towlower(*((_WORD *)&v22 + v13));
              v15 = towlower(*((_WORD *)v21 + v13));
              v13 = (unsigned int)(v13 + 1);
              v16 = v14 - v15;
              if ( v16 )
              {
                if ( v16 < 0 )
                  goto LABEL_26;
                goto LABEL_40;
              }
            }
            if ( (_DWORD)v13 != 4 )
              goto LABEL_26;
LABEL_40:
            v19 = retaddr;
            v20 = 574LL;
            goto LABEL_41;
          }
LABEL_26:
          ++v10;
          v22 = *(_QWORD *)v21;
          if ( v10 >= v8 )
            return 0LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x232,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v12,
          v21[0]);
        return (unsigned int)v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
