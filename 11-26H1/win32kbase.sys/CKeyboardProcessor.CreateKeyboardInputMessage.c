/*
 * XREFs of ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 * Callers:
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?SendToUserMode@Keyboard@InputTraceLogging@@SAXHPEAXH@Z
 *     __security_check_cookie
 *     GetActiveHKL
 *     HMValidateHandleNoSecure
 *     InternalMapVirtualKeyEx
 *     memset
 */

void __fastcall CKeyboardProcessor::CreateKeyboardInputMessage(
        unsigned __int8 a1,
        __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        void *a5,
        unsigned int a6,
        bool a7,
        unsigned __int16 a8,
        __int16 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10,
        struct _MIT_KEYBOARD_INPUT_MESSAGE *a11)
{
  unsigned int v13; // esi
  __int64 v15; // r9
  __int16 v16; // r12
  __int64 v17; // rdx
  int v18; // esi
  _QWORD *v19; // rax
  __int128 v20; // xmm0
  __int16 v21; // ax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v23; // r8
  __int64 v24; // rcx
  __int16 v25; // bx
  __int16 v26; // dx
  __int64 v27; // rdx
  __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _BYTE *v32; // rbx
  unsigned __int64 v33; // r12
  int v34; // r13d
  __int64 v35; // rdx
  __int64 v36; // rax
  __int16 v37; // ax
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int64 UserSessionState; // rax
  _BYTE *v52; // rax
  __int64 v53; // rax
  __int16 v55; // [rsp+24h] [rbp-DCh]
  _OWORD v57[22]; // [rsp+30h] [rbp-D0h] BYREF

  v13 = a1;
  memset(v57, 0, sizeof(v57));
  if ( (_BYTE)a3 == 19 && a2 == 69 )
  {
    v16 = -7907;
  }
  else
  {
    v16 = a2;
  }
  v55 = v16;
  InputTraceLogging::Keyboard::SendToUserMode(a3 & 0x8000, a5, v13, v15);
  v18 = 0;
  if ( a5 )
  {
    LOBYTE(v17) = 19;
    v19 = (_QWORD *)HMValidateHandleNoSecure((__int64)a5, v17);
    if ( v19 )
    {
      *(_QWORD *)&v57[0] = *v19;
    }
  }
  if ( a10 )
  {
    v20 = *(_OWORD *)a10;
  }
  else
  {
    v20 = 0LL;
  }
  v21 = WORD6(v57[20]);
  v57[21] = v20;
  if ( a1 )
  {
    v21 = a9;
  }
  WORD6(v57[20]) = v21;
  DWORD2(v57[20]) = a7;
  if ( a6 )
  {
    *((_QWORD *)&v57[19] + 1) = a6;
  }
  else
  {
    *((_QWORD *)&v57[19] + 1) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                               * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v24 = 1LL;
  *(LARGE_INTEGER *)&v57[20] = PerformanceCounter;
  WORD4(v57[0]) = a4;
  v25 = (a3 & 0x8000) != 0;
  v26 = 256;
  if ( (a8 & 0x100) != 0 || (v26 = 512, (a8 & 0x200) != 0) )
  {
    v25 |= v26;
  }
  v27 = 128LL;
  if ( (a8 & 0x80u) != 0 )
  {
    v25 |= 0x80u;
  }
  v28 = 2LL;
  if ( (a3 & 0x2000) != 0 )
  {
    if ( (unsigned __int8)(a3 - 127) > 1u )
    {
      UserSessionState = W32GetUserSessionState(1LL, 128LL);
      v16 = InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(UserSessionState + 15072));
      v52 = ausNumPadCvt;
      v55 = v16;
      while ( *(_WORD *)v52 )
      {
        if ( *v52 == (_BYTE)a3 )
        {
          v25 |= 2u;
          break;
        }
        v52 += 2;
      }
    }
    v25 |= 0x40u;
  }
  else if ( (a3 & 0x1000) != 0 )
  {
    v25 |= 0x20u;
  }
  if ( ((GetActiveHKL(v24, v27, v23.QuadPart) & 0x3FF) == 0x11 || (GetActiveHKL(v30, v29, v31) & 0x3FF) == 0x12)
    && (a3 & 0x400) != 0 )
  {
    v53 = W32GetUserSessionState(v30, v29);
    if ( (unsigned __int8)InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(v53 + 15072)) != (_BYTE)v16 )
    {
      v16 = 0;
      v55 = 0;
    }
  }
  WORD6(v57[0]) = (unsigned __int8)a3;
  WORD5(v57[0]) = v16;
  HIWORD(v57[16]) = (a3 >> 7) & 2 | v25;
  v32 = (char *)v57 + 14;
  do
  {
    v33 = (unsigned __int64)(unsigned __int8)v18 >> 2;
    v34 = v18 & 3;
    LOBYTE(v35) = *(_BYTE *)(W32GetUserSessionState(v30, v29) + v33 + 15344);
    if ( ((unsigned __int8)v35 & (unsigned __int8)(1 << (2 * v34))) != 0 )
    {
      *v32 |= 0x80u;
    }
    v36 = W32GetUserSessionState((unsigned int)(2 * v34), v35);
    v30 = (unsigned int)(2 * v34 + 1);
    LOBYTE(v29) = *(_BYTE *)(v36 + v33 + 15344);
    if ( ((unsigned __int8)v29 & (unsigned __int8)(1 << (2 * v34 + 1))) != 0 )
    {
      *v32 |= 1u;
    }
    ++v18;
    ++v32;
  }
  while ( v18 < 256 );
  v37 = WORD2(v57[17]);
  if ( (_BYTE)a3 == 0xE7 )
  {
    v37 = v55;
  }
  WORD2(v57[17]) = v37;
  v38 = v57;
  do
  {
    v39 = v38[1];
    *(_OWORD *)a11 = *v38;
    v40 = v38[2];
    *((_OWORD *)a11 + 1) = v39;
    v41 = v38[3];
    *((_OWORD *)a11 + 2) = v40;
    v42 = v38[4];
    *((_OWORD *)a11 + 3) = v41;
    v43 = v38[5];
    *((_OWORD *)a11 + 4) = v42;
    v44 = v38[6];
    *((_OWORD *)a11 + 5) = v43;
    v45 = v38[7];
    v38 += 8;
    *((_OWORD *)a11 + 6) = v44;
    a11 = (struct _MIT_KEYBOARD_INPUT_MESSAGE *)((char *)a11 + 128);
    *((_OWORD *)a11 - 1) = v45;
    --v28;
  }
  while ( v28 );
  v46 = v38[1];
  *(_OWORD *)a11 = *v38;
  v47 = v38[2];
  *((_OWORD *)a11 + 1) = v46;
  v48 = v38[3];
  *((_OWORD *)a11 + 2) = v47;
  v49 = v38[4];
  *((_OWORD *)a11 + 3) = v48;
  v50 = v38[5];
  *((_OWORD *)a11 + 4) = v49;
  *((_OWORD *)a11 + 5) = v50;
}
