/*
 * XREFs of ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CRecalcProp::s_xxxOnWindowBecomingVisible(struct tagWND *a1, struct tagWINDOWPOS *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v8; // r9
  CRecalcProp *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  HWND v13; // rcx
  int v14; // edx
  UINT flags; // ecx
  int v16; // r9d
  int v17; // r10d
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  char v19; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+2Ch] [rbp-34h]
  __int128 *v21; // [rsp+38h] [rbp-28h]
  int v22; // [rsp+40h] [rbp-20h]
  __int128 v23; // [rsp+48h] [rbp-18h] BYREF

  if ( (a2->flags & 0x40) != 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0
    && IsTopLevelWindow((__int64)a1)
    && (*((_DWORD *)a1 + 96) & 0x10) == 0 )
  {
    RecalcProperty = CRecalcProp::GetRecalcProperty(a1, v4, v5, v6);
    v9 = RecalcProperty;
    if ( RecalcProperty )
    {
      if ( *((_DWORD *)RecalcProperty + 6) == 2
        && !CRecalcState::ShouldDeferRecalc(*((_QWORD *)RecalcProperty + 4), (__int64)a1, 3LL, v8) )
      {
        if ( (a2->flags & 3) != 3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 || IsArranged(a1) )
        {
          CRecalcProp::SetPendingStateToProcessed(v9, v10, v11, v12);
        }
        else
        {
          v13 = *(HWND *)a1;
          v19 = 0;
          v18 = 0LL;
          v21 = &v23;
          v23 = 0LL;
          v20 = 0LL;
          v22 = 4;
          CRecalcProp::s_xxxProcessTopologyChange(v13, (struct CRecalcContext *)&v18);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
            && (_DWORD)v18 == 4 )
          {
            v14 = DWORD1(v23);
            if ( (_QWORD)v23 == *(_QWORD *)&a2->x )
            {
              flags = a2->flags;
            }
            else
            {
              flags = a2->flags & 0xFFFFFFFD;
            }
            v16 = HIDWORD(v23);
            v17 = DWORD2(v23) - v23;
            if ( __PAIR64__(HIDWORD(v23) - DWORD1(v23), DWORD2(v23) - (int)v23) != *(_QWORD *)&a2->cx )
            {
              flags &= ~1u;
            }
            a2->x = v23;
            a2->flags = flags | 0x80000;
            a2->cy = v16 - v14;
            a2->y = v14;
            a2->cx = v17;
          }
        }
      }
    }
  }
}
