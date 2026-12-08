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
  struct CRecalcProp *RecalcProperty; // rax
  CRecalcProp *v6; // rsi
  HWND v7; // rcx
  int v8; // edx
  UINT flags; // ecx
  int v10; // r9d
  int v11; // r10d
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  char v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+2Ch] [rbp-34h]
  __int128 *v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF

  if ( (a2->flags & 0x40) != 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0
    && IsTopLevelWindow((__int64)a1)
    && (*((_DWORD *)a1 + 96) & 0x10) == 0 )
  {
    RecalcProperty = CRecalcProp::GetRecalcProperty(a1, v4);
    v6 = RecalcProperty;
    if ( RecalcProperty )
    {
      if ( *((_DWORD *)RecalcProperty + 6) == 2
        && !CRecalcState::ShouldDeferRecalc(*((_QWORD *)RecalcProperty + 4), (__int64)a1, 3) )
      {
        if ( (a2->flags & 3) != 3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 || IsArranged(a1) )
        {
          CRecalcProp::SetPendingStateToProcessed(v6);
        }
        else
        {
          v7 = *(HWND *)a1;
          v13 = 0;
          v12 = 0LL;
          v15 = &v17;
          v17 = 0LL;
          v14 = 0LL;
          v16 = 4;
          CRecalcProp::s_xxxProcessTopologyChange(v7, (struct CRecalcContext *)&v12);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
            && (_DWORD)v12 == 4 )
          {
            v8 = DWORD1(v17);
            if ( (_QWORD)v17 == *(_QWORD *)&a2->x )
            {
              flags = a2->flags;
            }
            else
            {
              flags = a2->flags & 0xFFFFFFFD;
            }
            v10 = HIDWORD(v17);
            v11 = DWORD2(v17) - v17;
            if ( __PAIR64__(HIDWORD(v17) - DWORD1(v17), DWORD2(v17) - (int)v17) != *(_QWORD *)&a2->cx )
            {
              flags &= ~1u;
            }
            a2->x = v17;
            a2->flags = flags | 0x80000;
            a2->cy = v10 - v8;
            a2->y = v8;
            a2->cx = v11;
          }
        }
      }
    }
  }
}
