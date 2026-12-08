/*
 * XREFs of ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?InjectInput@Keyboard@InputTraceLogging@@SAXW4InjectionSource@12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 */

char __fastcall xxxInternalKeyEventDirect(unsigned __int8 a1, __int16 a2, char a3, int a4, unsigned __int64 a5)
{
  struct tagTHREADINFO *v9; // r13
  __int64 v10; // rdx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h]

  v9 = PtiCurrent();
  v20 = 0LL;
  InputTraceLogging::Keyboard::InjectInput();
  v19 = (unsigned __int8)a2;
  if ( (a3 & 8) != 0 )
  {
    v11 = a3 & 1;
    LOBYTE(v10) = v11 != 0 ? 0xE0 : 0;
    a1 = VKFromVSC((__int64)&v19, v10);
    v12 = a1;
    WORD1(v19) = a1;
  }
  else
  {
    switch ( a1 )
    {
      case 0x10u:
        a1 = ((a2 & 0x7F) == 54) - 96;
        break;
      case 0x11u:
        a1 = a3 & 1 | 0xA2;
        break;
      case 0x12u:
        a1 = a3 & 1 | 0xA4;
        break;
    }
    v12 = a1;
    LOWORD(v12) = a1 | 0x2000;
    WORD1(v19) = v12;
    v11 = a3 & 1;
  }
  v13 = 256LL;
  if ( a1 == 0xA1 )
  {
    LOWORD(v12) = v12 | 0x100;
    WORD1(v19) = v12;
  }
  if ( (a3 & 2) != 0 )
  {
    LOWORD(v12) = v12 | 0x8000;
    WORD1(v19) = v12;
  }
  if ( (a3 & 4) != 0 )
  {
    LOWORD(v12) = v12 | 0x1000;
    LOWORD(v19) = a2;
  }
  else if ( v11 )
  {
    LOWORD(v12) = v12 | 0x100;
  }
  else
  {
    if ( (unsigned __int8)(a1 - 96) > 9u && a1 != 110 )
    {
      if ( !ausNumPadCvt )
      {
        goto LABEL_27;
      }
      v14 = 0LL;
      v13 = ausNumPadCvt;
      while ( a1 != *(_BYTE *)v13 )
      {
        ++v14;
        v13 = (__int64)&ausNumPadCvt + 2 * v14;
        if ( !*(_WORD *)v13 )
        {
          goto LABEL_27;
        }
      }
    }
    LOWORD(v12) = v12 | 0x800;
  }
  WORD1(v19) = v12;
LABEL_27:
  WORD1(v20) = (unsigned __int8)a2;
  WORD2(v20) = (a3 & 2) != 0;
  if ( v11 )
  {
    WORD2(v20) = ((a3 & 2) != 0) | 2;
  }
  LOWORD(v20) = -2;
  DWORD2(v20) = a5;
  WORD3(v20) = 0;
  v15 = *((_QWORD *)v9 + 57);
  UserSessionState = W32GetUserSessionState(v12, v13);
  LOBYTE(v17) = 1;
  *(_QWORD *)(UserSessionState + 20008) = v15;
  DWORD1(v19) = a4;
  xxxProcessKeyEvent((__int64)&v19, a5, v17, 0LL, 0LL, 0LL, -1LL);
  return 1;
}
