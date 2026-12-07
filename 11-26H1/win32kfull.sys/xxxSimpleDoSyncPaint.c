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
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r12d
  unsigned int *v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rdx
  int v13; // r14d
  unsigned int v14; // ecx
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rbp
  int v21; // ebx
  int v22; // r15d
  int v23; // r13d
  __int64 v24; // r9
  unsigned int *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // r14d
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rax
  int v32; // ecx
  int v33; // ebx
  int v34; // r13d
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  _DWORD *v38; // rax
  int v39; // ecx
  int v40; // r14d
  int v41; // r13d
  int v42; // r15d
  unsigned __int64 v43; // rbx
  int v44; // esi
  __int64 v45; // r13
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // rbp
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 UserSessionState; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rcx
  __int64 EmptyRgnPublic; // rax
  int v63; // r13d
  int v64; // r15d
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  void *v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  void *v72; // rax
  int v73; // [rsp+20h] [rbp-78h] BYREF
  __int16 v74; // [rsp+24h] [rbp-74h]
  __int128 v75; // [rsp+26h] [rbp-72h]
  __int128 v76; // [rsp+36h] [rbp-62h]
  __int16 v77; // [rsp+46h] [rbp-52h]
  int v78; // [rsp+48h] [rbp-50h]
  __int64 v79; // [rsp+4Ch] [rbp-4Ch]
  int v80; // [rsp+54h] [rbp-44h]
  unsigned int v81; // [rsp+58h] [rbp-40h]
  int v82; // [rsp+A0h] [rbp+8h]
  int v83; // [rsp+A0h] [rbp+8h]
  int v84; // [rsp+A8h] [rbp+10h]
  int v85; // [rsp+A8h] [rbp+10h]

  result = (__int64)a1;
  if ( !a1 )
  {
LABEL_4:
    v3 = *((_QWORD *)a1 + 5);
    v4 = *(_DWORD *)(v3 + 28);
    v5 = *(_DWORD *)(v3 + 24);
    v6 = *(_DWORD *)(v3 + 232);
    *(_BYTE *)(v3 + 18) &= ~0x40u;
    v9 = -16;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_8;
    }
    v10 = (unsigned int *)*((_QWORD *)a1 + 5);
    v11 = v10[7];
    v12 = v10[6];
    v13 = v4 ^ v11;
    v14 = v10[58];
    v15 = v5 ^ v10[6];
    v16 = v6 ^ v14;
    if ( !v13 )
    {
      if ( v15 )
      {
        goto LABEL_36;
      }
      if ( !v16 )
      {
        goto LABEL_8;
      }
    }
    if ( (v13 & 0xB9CF0000) != 0 )
    {
      v44 = -16;
      goto LABEL_32;
    }
LABEL_36:
    if ( (v15 & 0x4E27A9) != 0 )
    {
      v44 = -20;
      v11 = v12;
    }
    else
    {
      if ( (v16 & 0x372C0) == 0 )
      {
LABEL_34:
        if ( (v13 & 0x1C40000) != 0 || (v15 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL, v7, v8);
        }
LABEL_8:
        v17 = *((_QWORD *)a1 + 5);
        result = *(unsigned __int8 *)(v17 + 17);
        v18 = (*(unsigned __int8 *)(v17 + 17) >> 2) & 2 | 1;
        if ( (result & 2) == 0 )
        {
          v18 = (*(unsigned __int8 *)(v17 + 17) >> 2) & 2;
        }
        if ( !v18 )
        {
          return result;
        }
        if ( (*(_BYTE *)(v17 + 31) & 0x10) == 0 )
        {
          SetOrClrWF(0, a1, 0x108u, 1);
          SetOrClrWF(0, a1, 0x102u, 1);
          return SetOrClrWF(0, a1, 0x104u, 1);
        }
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(
                                                (*(unsigned __int8 *)(v17 + 17) >> 2) & 2,
                                                v17);
        if ( CurrentThreadWin32Thread )
        {
          v20 = *CurrentThreadWin32Thread;
        }
        else
        {
          v20 = 0LL;
        }
        result = *((_QWORD *)a1 + 5);
        if ( *(_QWORD *)(result + 136) )
        {
LABEL_25:
          if ( *((_QWORD *)a1 + 2) != v20 )
          {
            return result;
          }
          v43 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
          if ( v43 <= 1 )
          {
LABEL_27:
            if ( (v18 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 8) != 0 )
            {
              xxxSendNCPaint(a1, v43);
            }
            if ( (v18 & 1) == 0 )
            {
              return DeleteMaybeSpecialRgn(v43);
            }
            v61 = *((_QWORD *)a1 + 5);
            if ( (*(_BYTE *)(v61 + 17) & 8) == 0
              || (DeleteMaybeSpecialRgn(v43), v61 = *((_QWORD *)a1 + 5), v43 = *(_QWORD *)(v61 + 136), v43 <= 1) )
            {
LABEL_47:
              if ( (*(_BYTE *)(v61 + 17) & 2) != 0 )
              {
                SetOrClrWF(0, a1, 0x102u, 1);
                SetOrClrWF(0, a1, 0x104u, 1);
                xxxSendEraseBkgnd(a1, 0LL, (HRGN)v43);
              }
              return DeleteMaybeSpecialRgn(v43);
            }
            EmptyRgnPublic = CreateEmptyRgnPublic();
            v43 = EmptyRgnPublic;
            if ( EmptyRgnPublic )
            {
              if ( (unsigned int)GreCombineRgn(EmptyRgnPublic, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
              {
LABEL_54:
                v61 = *((_QWORD *)a1 + 5);
                goto LABEL_47;
              }
              GreDeleteObject(v43);
            }
            v43 = 1LL;
            goto LABEL_54;
          }
          v49 = CreateEmptyRgnPublic();
          v43 = v49;
          if ( v49 )
          {
            if ( (unsigned int)GreCombineRgn(v49, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
            {
              goto LABEL_41;
            }
            GreDeleteObject(v43);
          }
          v43 = 1LL;
LABEL_41:
          UserSessionState = W32GetUserSessionState(v51, v50, v52, v53);
          CalcWindowRgn((__int64)a1, *(_QWORD *)(UserSessionState + 64496), 1);
          v59 = W32GetUserSessionState(v56, v55, v57, v58);
          v60 = GreCombineRgn(
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
                  *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
                  *(_QWORD *)(v59 + 64496),
                  1LL);
          if ( v60 )
          {
            if ( v60 == 1 )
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
        v21 = *(_DWORD *)(result + 28);
        v22 = *(_DWORD *)(result + 24);
        v23 = *(_DWORD *)(result + 232);
        *(_BYTE *)(result + 17) &= ~2u;
        if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
LABEL_20:
          v31 = *((_QWORD *)a1 + 5);
          v32 = *(_DWORD *)(v31 + 232);
          v33 = *(_DWORD *)(v31 + 28);
          v34 = *(_DWORD *)(v31 + 24);
          *(_BYTE *)(v31 + 17) &= ~4u;
          v83 = v32;
          result = IsWindowDesktopComposed((__int64)a1);
          if ( !(_DWORD)result )
          {
LABEL_24:
            LOBYTE(v18) = v18 & 0xFE;
            goto LABEL_25;
          }
          v38 = (_DWORD *)*((_QWORD *)a1 + 5);
          v85 = v38[7];
          v39 = v38[6];
          v40 = v34 ^ v39;
          v41 = v38[58];
          result = v83 ^ (unsigned int)v41;
          v42 = v33 ^ v85;
          if ( v33 == v85 )
          {
            if ( v40 )
            {
              goto LABEL_68;
            }
            if ( !(_DWORD)result )
            {
              goto LABEL_24;
            }
          }
          if ( (v42 & 0xB9CF0000) != 0 )
          {
            v41 = v85;
            goto LABEL_65;
          }
LABEL_68:
          if ( (v40 & 0x4E27A9) != 0 )
          {
            v9 = -20;
            v41 = v39;
          }
          else
          {
            if ( (result & 0x372C0) == 0 )
            {
              goto LABEL_66;
            }
            v9 = -268435456;
          }
LABEL_65:
          DirtyVisRgnTrackers(a1, v35);
          v69 = *(_QWORD *)a1;
          v72 = (void *)ReferenceDwmApiPort(v71, v70);
          result = DwmAsyncChildStyleChange(v72, v69, v9, v41);
LABEL_66:
          if ( (v42 & 0x1C40000) != 0 || (v40 & 0x200A0381) != 0 )
          {
            result = (__int64)WindowMargins::CheckForChanges(a1, 1LL, v36, v37);
          }
          goto LABEL_24;
        }
        v25 = (unsigned int *)*((_QWORD *)a1 + 5);
        v26 = v25[6];
        v27 = v25[58];
        v28 = v22 ^ v25[6];
        v82 = v25[7];
        v29 = v21 ^ v82;
        v30 = v23 ^ v25[58];
        v84 = v21 ^ v82;
        if ( v21 == v82 )
        {
          if ( v28 )
          {
            goto LABEL_60;
          }
          if ( !v30 )
          {
            goto LABEL_20;
          }
        }
        if ( (v29 & 0xB9CF0000) != 0 )
        {
          v63 = v82;
          v64 = -16;
          goto LABEL_57;
        }
LABEL_60:
        if ( (v28 & 0x4E27A9) != 0 )
        {
          v64 = -20;
          v63 = v26;
        }
        else
        {
          if ( (v30 & 0x372C0) == 0 )
          {
            goto LABEL_58;
          }
          v64 = -268435456;
          v63 = v27;
        }
LABEL_57:
        DirtyVisRgnTrackers(a1, v26);
        v65 = *(_QWORD *)a1;
        v68 = (void *)ReferenceDwmApiPort(v67, v66);
        DwmAsyncChildStyleChange(v68, v65, v64, v63);
        v29 = v84;
LABEL_58:
        if ( (v29 & 0x1C40000) != 0 || (v28 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL, v27, v24);
        }
        goto LABEL_20;
      }
      v44 = -268435456;
      v11 = v14;
    }
LABEL_32:
    DirtyVisRgnTrackers(a1, v12);
    v45 = *(_QWORD *)a1;
    v48 = (void *)ReferenceDwmApiPort(v47, v46);
    IncrementDWMWindowUniqueness();
    if ( v48 )
    {
      v73 = 3932180;
      v77 = 0;
      v78 = 1073741846;
      v79 = v45;
      v80 = v44;
      v74 = 0x8000;
      v75 = 0LL;
      v81 = v11;
      v76 = 0LL;
      LpcRequestPort((__int64)v48, (__int64)&v73);
      ObfDereferenceObject(v48);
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
