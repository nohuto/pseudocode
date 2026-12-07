/*
 * XREFs of ?DwsLinkProcess@tagWND@@QEAAXPEAUtagPROCESSINFO@@W4DwsLinkSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DwsLinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall tagWND::DwsLinkProcess(__int64 *a1, tagPROCESSINFO *a2, int a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *i; // rax
  char *v9; // rax
  __int64 v10; // rdx
  tagPROCESSINFO **v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // r15d
  char v15; // si
  char v16; // r14
  int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rax
  char v20; // si
  char v21; // r12
  int v22; // ebx
  __int64 v23; // rdi
  __int64 UserSessionState; // rax

  if ( a2 == *(tagPROCESSINFO **)(a1[2] + 456) )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)a2 + 3) & 0x1000) == 0 )
  {
    v6 = a1[5];
    if ( *(char *)(v6 + 20) >= 0 && *(char *)(v6 + 19) >= 0 )
    {
      v7 = a1 + 50;
      for ( i = (_QWORD *)a1[50]; ; i = (_QWORD *)*i )
      {
        if ( i == v7 )
        {
          v9 = (char *)Win32AllocPoolZInitImpl(256LL, 0x38uLL, 1869706069LL);
          v11 = (tagPROCESSINFO **)v9;
          if ( v9 )
          {
            *((_DWORD *)v9 + 4) |= a3;
            *((_QWORD *)v9 + 1) = a2;
            *(_QWORD *)v9 = a1;
            v12 = v9 + 24;
            v13 = *v7;
            if ( *(_QWORD **)(*v7 + 8LL) != v7 )
            {
              __fastfail(3u);
            }
            *v12 = v13;
            v12[1] = v7;
            *(_QWORD *)(v13 + 8) = v12;
            *v7 = v12;
            *((_DWORD *)a1 + 95) |= 0x8000000u;
            v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = *((_DWORD *)a2 + 14);
              v23 = *a1;
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
              WPP_RECORDER_AND_TRACE_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                v20,
                v21,
                *(void **)(UserSessionState + 70512),
                4u,
                0xEu,
                0xBu,
                (GUID *)&WPP_2f8982f11b883aabcd0e382b27d4d48b_Traceguids,
                v23,
                v22,
                a3);
            }
            tagPROCESSINFO::DwsLinkWindow(a2, v11);
          }
          return;
        }
        if ( (tagPROCESSINFO *)*(i - 2) == a2 )
        {
          break;
        }
      }
      v14 = *((_DWORD *)i - 2) | a3;
      *((_DWORD *)i - 2) = v14;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_DWORD *)a2 + 14);
        v18 = *a1;
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v19 + 70512),
          4u,
          0xEu,
          0xAu,
          (GUID *)&WPP_2f8982f11b883aabcd0e382b27d4d48b_Traceguids,
          v18,
          v17,
          v14);
      }
    }
  }
}
