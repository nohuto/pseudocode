/*
 * XREFs of xxxSimpleDoSyncPaint
 * Callers:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     xxxDispatchMessage
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 *     xxxInternalDoSyncPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     SetOrClrWF
 *     xxxSendEraseBkgnd
 */

__int64 __fastcall xxxSimpleDoSyncPaint(struct tagWND *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  int v4; // ebx
  int v5; // esi
  int v6; // ebp
  int v7; // r12d
  unsigned int *v8; // rax
  unsigned int v9; // r15d
  __int64 v10; // rdx
  int v11; // r14d
  unsigned int v12; // ecx
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v18; // rbp
  int v19; // ebx
  int v20; // r15d
  int v21; // r13d
  unsigned int *v22; // rax
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // r14d
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ebx
  int v31; // r13d
  __int64 v32; // rdx
  _DWORD *v33; // rax
  int v34; // ecx
  int v35; // r14d
  int v36; // r13d
  int v37; // r15d
  unsigned __int64 v38; // rbx
  int v39; // esi
  __int64 v40; // r13
  __int64 v41; // rdx
  __int64 v42; // rcx
  void *v43; // rbp
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 UserSessionState; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  __int64 EmptyRgnPublic; // rax
  int v54; // r13d
  int v55; // r15d
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  void *v59; // rax
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  void *v63; // rax
  int v64; // [rsp+20h] [rbp-78h] BYREF
  __int16 v65; // [rsp+24h] [rbp-74h]
  __int128 v66; // [rsp+26h] [rbp-72h]
  __int128 v67; // [rsp+36h] [rbp-62h]
  __int16 v68; // [rsp+46h] [rbp-52h]
  int v69; // [rsp+48h] [rbp-50h]
  __int64 v70; // [rsp+4Ch] [rbp-4Ch]
  int v71; // [rsp+54h] [rbp-44h]
  unsigned int v72; // [rsp+58h] [rbp-40h]
  int v73; // [rsp+A0h] [rbp+8h]
  int v74; // [rsp+A0h] [rbp+8h]
  int v75; // [rsp+A8h] [rbp+10h]
  int v76; // [rsp+A8h] [rbp+10h]

  result = (__int64)a1;
  if ( !a1 )
  {
LABEL_4:
    v3 = *((_QWORD *)a1 + 5);
    v4 = *(_DWORD *)(v3 + 28);
    v5 = *(_DWORD *)(v3 + 24);
    v6 = *(_DWORD *)(v3 + 232);
    *(_BYTE *)(v3 + 18) &= ~0x40u;
    v7 = -16;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_8;
    }
    v8 = (unsigned int *)*((_QWORD *)a1 + 5);
    v9 = v8[7];
    v10 = v8[6];
    v11 = v4 ^ v9;
    v12 = v8[58];
    v13 = v5 ^ v8[6];
    v14 = v6 ^ v12;
    if ( !v11 )
    {
      if ( v13 )
      {
        goto LABEL_36;
      }
      if ( !v14 )
      {
        goto LABEL_8;
      }
    }
    if ( (v11 & 0xB9CF0000) != 0 )
    {
      v39 = -16;
      goto LABEL_32;
    }
LABEL_36:
    if ( (v13 & 0x4E27A9) != 0 )
    {
      v39 = -20;
      v9 = v10;
    }
    else
    {
      if ( (v14 & 0x372C0) == 0 )
      {
LABEL_34:
        if ( (v11 & 0x1C40000) != 0 || (v13 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL);
        }
LABEL_8:
        v15 = *((_QWORD *)a1 + 5);
        result = *(unsigned __int8 *)(v15 + 17);
        v16 = (*(unsigned __int8 *)(v15 + 17) >> 2) & 2 | 1;
        if ( (result & 2) == 0 )
        {
          v16 = (*(unsigned __int8 *)(v15 + 17) >> 2) & 2;
        }
        if ( !v16 )
        {
          return result;
        }
        if ( (*(_BYTE *)(v15 + 31) & 0x10) == 0 )
        {
          SetOrClrWF(0, a1, 0x108u, 1);
          SetOrClrWF(0, a1, 0x102u, 1);
          return SetOrClrWF(0, a1, 0x104u, 1);
        }
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(
                                                (*(unsigned __int8 *)(v15 + 17) >> 2) & 2,
                                                v15);
        if ( CurrentThreadWin32Thread )
        {
          v18 = *CurrentThreadWin32Thread;
        }
        else
        {
          v18 = 0LL;
        }
        result = *((_QWORD *)a1 + 5);
        if ( *(_QWORD *)(result + 136) )
        {
LABEL_25:
          if ( *((_QWORD *)a1 + 2) != v18 )
          {
            return result;
          }
          v38 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
          if ( v38 <= 1 )
          {
LABEL_27:
            if ( (v16 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 8) != 0 )
            {
              xxxSendNCPaint(a1, v38);
            }
            if ( (v16 & 1) == 0 )
            {
              return DeleteMaybeSpecialRgn(v38);
            }
            v52 = *((_QWORD *)a1 + 5);
            if ( (*(_BYTE *)(v52 + 17) & 8) == 0
              || (DeleteMaybeSpecialRgn(v38), v52 = *((_QWORD *)a1 + 5), v38 = *(_QWORD *)(v52 + 136), v38 <= 1) )
            {
LABEL_47:
              if ( (*(_BYTE *)(v52 + 17) & 2) != 0 )
              {
                SetOrClrWF(0, a1, 0x102u, 1);
                SetOrClrWF(0, a1, 0x104u, 1);
                xxxSendEraseBkgnd(a1, 0LL, (HRGN)v38);
              }
              return DeleteMaybeSpecialRgn(v38);
            }
            EmptyRgnPublic = CreateEmptyRgnPublic();
            v38 = EmptyRgnPublic;
            if ( EmptyRgnPublic )
            {
              if ( (unsigned int)GreCombineRgn(EmptyRgnPublic, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
              {
LABEL_54:
                v52 = *((_QWORD *)a1 + 5);
                goto LABEL_47;
              }
              GreDeleteObject(v38);
            }
            v38 = 1LL;
            goto LABEL_54;
          }
          v44 = CreateEmptyRgnPublic();
          v38 = v44;
          if ( v44 )
          {
            if ( (unsigned int)GreCombineRgn(v44, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
            {
              goto LABEL_41;
            }
            GreDeleteObject(v38);
          }
          v38 = 1LL;
LABEL_41:
          UserSessionState = W32GetUserSessionState(v46, v45);
          CalcWindowRgn((__int64)a1, *(_QWORD *)(UserSessionState + 64496), 1);
          v50 = W32GetUserSessionState(v49, v48);
          v51 = GreCombineRgn(
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
                  *(_QWORD *)(v50 + 64496),
                  1LL);
          if ( v51 )
          {
            if ( v51 == 1 )
            {
              GreDeleteObject(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
              SetOrClrWF(0, a1, 0x120u, 1);
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0x10) == 0 )
              {
                DecPaintCount((__int64)a1);
              }
            }
          }
          else
          {
            GreDeleteObject(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
          }
          goto LABEL_27;
        }
        v19 = *(_DWORD *)(result + 28);
        v20 = *(_DWORD *)(result + 24);
        v21 = *(_DWORD *)(result + 232);
        *(_BYTE *)(result + 17) &= ~2u;
        if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
LABEL_20:
          v28 = *((_QWORD *)a1 + 5);
          v29 = *(_DWORD *)(v28 + 232);
          v30 = *(_DWORD *)(v28 + 28);
          v31 = *(_DWORD *)(v28 + 24);
          *(_BYTE *)(v28 + 17) &= ~4u;
          v74 = v29;
          result = IsWindowDesktopComposed((__int64)a1);
          if ( !(_DWORD)result )
          {
LABEL_24:
            LOBYTE(v16) = v16 & 0xFE;
            goto LABEL_25;
          }
          v33 = (_DWORD *)*((_QWORD *)a1 + 5);
          v76 = v33[7];
          v34 = v33[6];
          v35 = v31 ^ v34;
          v36 = v33[58];
          result = v74 ^ (unsigned int)v36;
          v37 = v30 ^ v76;
          if ( v30 == v76 )
          {
            if ( v35 )
            {
              goto LABEL_68;
            }
            if ( !(_DWORD)result )
            {
              goto LABEL_24;
            }
          }
          if ( (v37 & 0xB9CF0000) != 0 )
          {
            v36 = v76;
            goto LABEL_65;
          }
LABEL_68:
          if ( (v35 & 0x4E27A9) != 0 )
          {
            v7 = -20;
            v36 = v34;
          }
          else
          {
            if ( (result & 0x372C0) == 0 )
            {
              goto LABEL_66;
            }
            v7 = -268435456;
          }
LABEL_65:
          DirtyVisRgnTrackers(a1, v32);
          v60 = *(_QWORD *)a1;
          v63 = (void *)ReferenceDwmApiPort(v62, v61);
          result = DwmAsyncChildStyleChange(v63, v60, v7, v36);
LABEL_66:
          if ( (v37 & 0x1C40000) != 0 || (v35 & 0x200A0381) != 0 )
          {
            result = (__int64)WindowMargins::CheckForChanges(a1, 1LL);
          }
          goto LABEL_24;
        }
        v22 = (unsigned int *)*((_QWORD *)a1 + 5);
        v23 = v22[6];
        v24 = v22[58];
        v25 = v20 ^ v22[6];
        v73 = v22[7];
        v26 = v19 ^ v73;
        v27 = v21 ^ v24;
        v75 = v19 ^ v73;
        if ( v19 == v73 )
        {
          if ( v25 )
          {
            goto LABEL_60;
          }
          if ( !v27 )
          {
            goto LABEL_20;
          }
        }
        if ( (v26 & 0xB9CF0000) != 0 )
        {
          v54 = v73;
          v55 = -16;
          goto LABEL_57;
        }
LABEL_60:
        if ( (v25 & 0x4E27A9) != 0 )
        {
          v55 = -20;
          v54 = v23;
        }
        else
        {
          if ( (v27 & 0x372C0) == 0 )
          {
            goto LABEL_58;
          }
          v55 = -268435456;
          v54 = v24;
        }
LABEL_57:
        DirtyVisRgnTrackers(a1, v23);
        v56 = *(_QWORD *)a1;
        v59 = (void *)ReferenceDwmApiPort(v58, v57);
        DwmAsyncChildStyleChange(v59, v56, v55, v54);
        v26 = v75;
LABEL_58:
        if ( (v26 & 0x1C40000) != 0 || (v25 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL);
        }
        goto LABEL_20;
      }
      v39 = -268435456;
      v9 = v12;
    }
LABEL_32:
    DirtyVisRgnTrackers(a1, v10);
    v40 = *(_QWORD *)a1;
    v43 = (void *)ReferenceDwmApiPort(v42, v41);
    IncrementDWMWindowUniqueness();
    if ( v43 )
    {
      v64 = 3932180;
      v68 = 0;
      v69 = 1073741846;
      v70 = v40;
      v71 = v39;
      v65 = 0x8000;
      v66 = 0LL;
      v72 = v9;
      v67 = 0LL;
      LpcRequestPort((__int64)v43, (__int64)&v64);
      ObfDereferenceObject(v43);
    }
    goto LABEL_34;
  }
  while ( (*(_BYTE *)(*(_QWORD *)(result + 40) + 27LL) & 2) == 0 )
  {
    result = *(_QWORD *)(result + 104);
    if ( !result )
    {
      goto LABEL_4;
    }
  }
  return result;
}
