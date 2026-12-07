/*
 * XREFs of ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     __security_check_cookie
 *     BltColor
 *     GetOemBitmapInfoForCurrentThread
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreExtGetObjectW
 *     GreGetLayout
 *     GreSetBkColor
 *     GreSetTextColor
 *     memset_0
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall DrawMenuItemCheckMark(Gre::Base *a1, struct tagITEM *a2)
{
  int v2; // ebp
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 OemBitmapInfoForCurrentThread; // rax
  _DWORD *v8; // r8
  __int16 *v9; // rsi
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  LONG v13; // r12d
  unsigned __int64 v14; // rcx
  Gre::Base *v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char Layout; // al
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ebx
  bool v27; // zf
  char v28; // al
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r10
  int v43; // [rsp+60h] [rbp-C8h]
  int v44; // [rsp+64h] [rbp-C4h]
  int v45; // [rsp+68h] [rbp-C0h]
  int v46; // [rsp+6Ch] [rbp-BCh]
  _BYTE v47[46]; // [rsp+70h] [rbp-B8h] BYREF
  __int16 v48; // [rsp+9Eh] [rbp-8Ah]
  int v49; // [rsp+A0h] [rbp-88h]

  v2 = 2;
  v5 = 1;
  v6 = 1;
  OemBitmapInfoForCurrentThread = GetOemBitmapInfoForCurrentThread(63);
  v8 = *(_DWORD **)a2;
  v9 = (__int16 *)OemBitmapInfoForCurrentThread;
  v10 = *(_DWORD *)(*(_QWORD *)a2 + 76LL) - *(__int16 *)(OemBitmapInfoForCurrentThread + 6);
  v11 = 0;
  if ( v10 >= 0 )
  {
    v11 = v10;
  }
  v12 = v8[1] & 8;
  v44 = v11 / 2;
  v13 = v11 / 2;
  v14 = -(__int64)((_DWORD)v12 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
  v15 = *(Gre::Base **)((char *)v8 + v14 + 32);
  if ( v15 )
  {
    UserSessionState = W32GetUserSessionState(v14, v12, v8, 0LL);
    v17 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44392), (__int64)v15);
    if ( v17 )
    {
      memset_0(v47, 0, 0x68uLL);
      v45 = GreSetTextColor((__int64)a1, 0);
      v46 = GreSetBkColor((__int64)a1, 0xFFFFFF);
      if ( (**(_DWORD **)a2 & 0x2000) != 0 )
      {
        v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v9[2];
      }
      if ( (unsigned int)GreExtGetObjectW(v15, 104, (__int64)v47) == 104 && v48 == 32 && !v49 )
      {
        LOBYTE(v43) = 0;
        HIWORD(v43) = 511;
        Layout = GreGetLayout((__int64)a1);
        v26 = v9[3];
        v27 = (Layout & 1) == 0;
        v28 = 0;
        v29 = v9[2];
        if ( !v27 )
        {
          v28 = 0x80;
        }
        BYTE1(v43) = v28;
        v30 = W32GetUserSessionState(128LL, v23, v24, v25);
        GreAlphaBlend((__int64)a1, v2, v44, v9[3], v9[3], *(_QWORD *)(v30 + 44392), 0, 0, v29, v26, v43, 0LL);
      }
      else
      {
        v31 = W32GetUserSessionState(v19, v18, v20, v21);
        GreBitBltInternal(a1, v2, v44, v9[2], v9[3], *(_QWORD *)(v31 + 44392), 0, 0, 0xB8074Au, 0xFFFFFFu, 0);
      }
      GreSetTextColor((__int64)a1, v45);
      GreSetBkColor((__int64)a1, v46);
      v36 = W32GetUserSessionState(v33, v32, v34, v35);
      GreSelectBitmap(*(_QWORD *)(v36 + 44392), v17);
    }
  }
  else if ( (_DWORD)v12 )
  {
    if ( (*v8 & 0x200) != 0 )
    {
      v9 = (__int16 *)GetOemBitmapInfoForCurrentThread(64);
    }
    if ( (**(_DWORD **)a2 & 0x2000) != 0 )
    {
      v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v9[2];
    }
    if ( (GreGetLayout((__int64)a1) & 1) != 0
      && a1 != *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 58104) + 72LL) )
    {
      v6 = 3;
    }
    v41 = PrepareHDCBITSBitmap(0LL);
    if ( v41 )
    {
      BltColor(a1, 0LL, v41, v2, v13, v9[2], v9[3], *v9, v9[1], v6);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
