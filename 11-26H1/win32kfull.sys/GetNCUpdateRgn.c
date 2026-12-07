/*
 * XREFs of ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxBeginPaint
 * Callees:
 *     CalcWindowRgn
 *     DecPaintCount
 *     SetOrClrWF
 */

unsigned __int64 __fastcall GetNCUpdateRgn(struct tagWND *a1, int a2)
{
  unsigned __int64 v4; // rdi
  __int64 EmptyRgnPublic; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // eax

  v4 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
  if ( v4 <= 1 )
  {
    return v4;
  }
  EmptyRgnPublic = CreateEmptyRgnPublic();
  v4 = EmptyRgnPublic;
  if ( EmptyRgnPublic )
  {
    if ( (unsigned int)GreCombineRgn(EmptyRgnPublic, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
    {
      goto LABEL_5;
    }
    GreDeleteObject(v4);
  }
  v4 = 1LL;
LABEL_5:
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
    CalcWindowRgn((__int64)a1, *(_QWORD *)(UserSessionState + 64496), 1);
    v16 = W32GetUserSessionState(v13, v12, v14, v15);
    v17 = GreCombineRgn(
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
            *(_QWORD *)(v16 + 64496),
            1LL);
    if ( v17 )
    {
      if ( v17 == 1 )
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
  }
  return v4;
}
