/*
 * XREFs of ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxDrawMenuItem
 * Callees:
 *     GrePatBlt
 */

__int64 __fastcall MNDrawMenu3DHotTracking(Gre::Base *a1, __int64 **a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ebp
  unsigned int v26; // r15d
  int v27; // edi
  LONG v28; // esi
  __int64 v29; // r14

  result = *a3;
  if ( !*(_QWORD *)(*a3 + 96) || (*(_DWORD *)(result + 4) & 0x20000000) == 0 )
  {
    v8 = **a2;
    result = *(_QWORD *)(v8 + 40);
    if ( (*(_DWORD *)(result + 40) & 1) == 0 )
    {
      result = *a3;
      v9 = *(unsigned int *)(*a3 + 4);
      if ( (v9 & 0x80u) == 0LL )
      {
        if ( (v9 & 0x100) == 0 )
        {
          if ( (v9 & 0x10000000) == 0 )
          {
            return result;
          }
          v20 = **a2;
          if ( *(_QWORD *)(*(_QWORD *)(v20 + 40) + 24LL) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL);
            v15 = v11;
          }
          else
          {
            v21 = *(_QWORD *)(W32GetUserSessionState(v20, v8, a2, a4) + 21040);
            v11 = *(_QWORD *)(v21 + 4728);
            v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v22, v23, v24) + 21040) + 4728LL);
          }
          *(_DWORD *)(*a3 + 4) &= ~0x10000000u;
          goto LABEL_14;
        }
        v16 = *(_QWORD *)(W32GetUserSessionState(v9, v8, a2, a4) + 21040);
        v11 = *(_QWORD *)(v16 + 4856);
        v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v17, v18, v19) + 21040) + 4824LL);
      }
      else
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8, a2, a4) + 21040);
        v11 = *(_QWORD *)(v10 + 4824);
        v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v12, v13, v14) + 21040) + 4856LL);
      }
      *(_DWORD *)(*a3 + 4) |= 0x10000000u;
LABEL_14:
      v25 = *(_DWORD *)(*a3 + 64);
      v26 = *(_DWORD *)(*a3 + 68);
      v27 = *(_DWORD *)(*a3 + 72);
      v28 = *(_DWORD *)(*a3 + 76);
      v29 = GreSelectBrush((__int64)a1, v11);
      GrePatBlt(a1, v25, v26, v27 - 1, 1, 15728673);
      GrePatBlt(a1, v25, v26, 1, v28 - 1, 15728673);
      GreSelectBrush((__int64)a1, v15);
      GrePatBlt(a1, v25, v28 + v26 - 1, v27 - 1, 1, 15728673);
      GrePatBlt(a1, v27 + v25 - 1, v26, 1, v28, 15728673);
      return GreSelectBrush((__int64)a1, v29);
    }
  }
  return result;
}
