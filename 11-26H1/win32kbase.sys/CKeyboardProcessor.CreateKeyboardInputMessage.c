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
  __int64 v36; // r8
  __int64 v37; // rax
  __int16 v38; // ax
  _OWORD *v39; // rax
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int64 v52; // rax
  _BYTE *v53; // rax
  __int64 UserSessionState; // rax
  __int16 v56; // [rsp+24h] [rbp-DCh]
  _OWORD v58[22]; // [rsp+30h] [rbp-D0h] BYREF

  v13 = a1;
  memset(v58, 0, sizeof(v58));
  if ( (_BYTE)a3 == 19 && a2 == 69 )
  {
    v16 = -7907;
  }
  else
  {
    v16 = a2;
  }
  v56 = v16;
  InputTraceLogging::Keyboard::SendToUserMode(a3 & 0x8000, a5, v13, v15);
  v18 = 0;
  if ( a5 )
  {
    LOBYTE(v17) = 19;
    v19 = (_QWORD *)HMValidateHandleNoSecure((__int64)a5, v17);
    if ( v19 )
    {
      *(_QWORD *)&v58[0] = *v19;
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
  v21 = WORD6(v58[20]);
  v58[21] = v20;
  if ( a1 )
  {
    v21 = a9;
  }
  WORD6(v58[20]) = v21;
  DWORD2(v58[20]) = a7;
  if ( a6 )
  {
    *((_QWORD *)&v58[19] + 1) = a6;
  }
  else
  {
    *((_QWORD *)&v58[19] + 1) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                               * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v24 = 1LL;
  *(LARGE_INTEGER *)&v58[20] = PerformanceCounter;
  WORD4(v58[0]) = a4;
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
      v52 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
              1LL,
              128LL,
              (LARGE_INTEGER)v23.QuadPart);
      v16 = InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(v52 + 15072));
      v53 = &ausNumPadCvt;
      v56 = v16;
      while ( *(_WORD *)v53 )
      {
        if ( *v53 == (_BYTE)a3 )
        {
          v25 |= 2u;
          break;
        }
        v53 += 2;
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
    UserSessionState = W32GetUserSessionState(v30, v29, v31);
    if ( (unsigned __int8)InternalMapVirtualKeyEx((unsigned __int8)a3, 4, *(_QWORD *)(UserSessionState + 15072)) != (_BYTE)v16 )
    {
      v16 = 0;
      v56 = 0;
    }
  }
  WORD6(v58[0]) = (unsigned __int8)a3;
  WORD5(v58[0]) = v16;
  HIWORD(v58[16]) = (a3 >> 7) & 2 | v25;
  v32 = (char *)v58 + 14;
  do
  {
    v33 = (unsigned __int64)(unsigned __int8)v18 >> 2;
    v34 = v18 & 3;
    LOBYTE(v35) = *(_BYTE *)(W32GetUserSessionState(v30, v29, v31) + v33 + 15344);
    if ( ((unsigned __int8)v35 & (unsigned __int8)(1 << (2 * v34))) != 0 )
    {
      *v32 |= 0x80u;
    }
    v37 = W32GetUserSessionState((unsigned int)(2 * v34), v35, v36);
    v30 = (unsigned int)(2 * v34 + 1);
    LOBYTE(v29) = *(_BYTE *)(v37 + v33 + 15344);
    if ( ((unsigned __int8)v29 & (unsigned __int8)(1 << (2 * v34 + 1))) != 0 )
    {
      *v32 |= 1u;
    }
    ++v18;
    ++v32;
  }
  while ( v18 < 256 );
  v38 = WORD2(v58[17]);
  if ( (_BYTE)a3 == 0xE7 )
  {
    v38 = v56;
  }
  WORD2(v58[17]) = v38;
  v39 = v58;
  do
  {
    v40 = v39[1];
    *(_OWORD *)a11 = *v39;
    v41 = v39[2];
    *((_OWORD *)a11 + 1) = v40;
    v42 = v39[3];
    *((_OWORD *)a11 + 2) = v41;
    v43 = v39[4];
    *((_OWORD *)a11 + 3) = v42;
    v44 = v39[5];
    *((_OWORD *)a11 + 4) = v43;
    v45 = v39[6];
    *((_OWORD *)a11 + 5) = v44;
    v46 = v39[7];
    v39 += 8;
    *((_OWORD *)a11 + 6) = v45;
    a11 = (struct _MIT_KEYBOARD_INPUT_MESSAGE *)((char *)a11 + 128);
    *((_OWORD *)a11 - 1) = v46;
    --v28;
  }
  while ( v28 );
  v47 = v39[1];
  *(_OWORD *)a11 = *v39;
  v48 = v39[2];
  *((_OWORD *)a11 + 1) = v47;
  v49 = v39[3];
  *((_OWORD *)a11 + 2) = v48;
  v50 = v39[4];
  *((_OWORD *)a11 + 3) = v49;
  v51 = v39[5];
  *((_OWORD *)a11 + 4) = v50;
  *((_OWORD *)a11 + 5) = v51;
}
