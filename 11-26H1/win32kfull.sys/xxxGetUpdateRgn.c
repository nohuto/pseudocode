/*
 * XREFs of xxxGetUpdateRgn
 * Callers:
 *     NtUserGetUpdateRgn
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     IntersectWithParents
 *     MirrorRegion
 *     SetOrClrWF
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxGetUpdateRgn(struct tagWND *a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rax
  int v6; // eax
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 UserSessionState; // rax
  __int64 v11; // rbx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  __int128 v22; // [rsp+20h] [rbp-20h] BYREF

  v22 = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
  SetOrClrWF(0, a1, 0x120u, 1);
  v5 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v5 + 136) )
  {
    v22 = *(_OWORD *)(v5 + 104);
    v6 = IntersectWithParents((__int64)a1, (int *)&v22);
    v9 = *((_QWORD *)a1 + 5);
    if ( *(_QWORD *)(v9 + 136) == 1LL )
    {
      if ( v6 )
      {
        v16 = 2;
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          v19 = *(_DWORD *)(v18 + 104);
          v20 = -*(_DWORD *)(v18 + 108);
          HIDWORD(v22) -= *(_DWORD *)(v18 + 108);
          v21 = -v19;
          LODWORD(v22) = v21 + v22;
          DWORD2(v22) += v21;
          DWORD1(v22) += v20;
        }
        SetRectRgnIndirect(a2, (__int64)&v22);
        goto LABEL_8;
      }
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v7, v9, v8);
      SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 64496), (__int64)&v22);
      v11 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
      v15 = W32GetUserSessionState(v13, v12, v14);
      v16 = GreCombineRgn(a2, *(_QWORD *)(v15 + 64496), v11, 1LL);
      if ( v16 >= 2 )
      {
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          GreOffsetRgn(
            a2,
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL),
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL));
        }
LABEL_8:
        MirrorRegion((__int64)a1, a2, 1);
        return v16;
      }
    }
  }
  SetEmptyRgn(a2);
  return 1LL;
}
