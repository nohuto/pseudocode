/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x180047078
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x1800F3620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  signed int v6; // ebx
  __int64 v7; // r8
  bool v9; // r14
  unsigned __int64 v10; // r13
  unsigned __int64 i; // r12
  __int64 v12; // rcx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, __int64 *); // rdi
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  LONG j; // ebx
  __int64 v20; // rax
  int v21; // eax
  LONG top; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int32 left; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  LONG right; // [rsp+58h] [rbp-A8h] BYREF
  LONG bottom; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  __int128 v34; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc; // [rsp+A8h] [rbp-58h] BYREF
  RECT rc; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v37[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  unsigned __int32 *p_left; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  LONG *p_top; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  LONG *p_right; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  LONG *p_bottom; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  int *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  int *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  int *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  int *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Start,
      a3,
      1LL,
      &rc);
  v5 = *a2;
  rcSrc = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(v5 + 72))(a2, &rcSrc);
  if ( v6 >= 0 )
  {
    v9 = a1 == 0;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 88))(a2);
    for ( i = 0LL; i < v10; ++i )
    {
      v12 = *a2;
      v23 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v12 + 96))(a2, i, &v23) >= 0 )
      {
        if ( v9 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 96LL))(v23) == a1 )
        {
          v9 = 1;
          rcDst = 0LL;
          CopyRect(&rcDst, &rcSrc);
          v13 = v23;
          v25 = 0LL;
          v14 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 64LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          if ( v14(v13, &v25) >= 0 )
          {
            top = 0;
            (*(void (__fastcall **)(__int64, LONG *))(*(_QWORD *)v25 + 24LL))(v25, &top);
            for ( j = 0; j < top; ++j )
            {
              left = 0;
              if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int32 *))(*(_QWORD *)v25 + 32LL))(
                     v25,
                     (unsigned int)j,
                     &left) >= 0 )
              {
                v20 = *a2;
                rc = 0LL;
                if ( (*(int (__fastcall **)(__int64 *, _QWORD, RECT *))(v20 + 64))(a2, left, &rc) >= 0
                  && !IsRectEmpty(&rc) )
                {
                  IntersectRect(&rcDst, &rcDst, &rc);
                }
              }
            }
          }
          if ( !a1
            || (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 96LL))(v23), LOBYTE(v15) = 0, v21 == a1) )
          {
            LOBYTE(v15) = 1;
          }
          if ( ((*(unsigned __int8 (__fastcall **)(__int64, tagRECT *, __int64))(*(_QWORD *)v23 + 40LL))(
                  v23,
                  &rcDst,
                  v15)
             || !a1)
            && !IsRectEmpty(&rcSrc) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 88LL))(v23);
          }
          v34 = 0LL;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 56LL))(v23, &v34);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v32 = HIDWORD(v34);
            v31 = DWORD2(v34);
            v30 = DWORD1(v34);
            v29 = v34;
            bottom = rcDst.bottom;
            right = rcDst.right;
            top = rcDst.top;
            left = rcDst.left;
            v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 96LL))(v23);
            v39 = 4LL;
            v38 = &v26;
            v41 = 4LL;
            p_left = &left;
            v43 = 4LL;
            p_top = &top;
            p_right = &right;
            p_bottom = &bottom;
            v48 = &v29;
            v50 = &v30;
            v52 = &v31;
            v54 = &v32;
            v45 = 4LL;
            v47 = 4LL;
            v49 = 4LL;
            v51 = 4LL;
            v53 = 4LL;
            v55 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_LayoutManager_Update_BandInfo,
              v16,
              10LL,
              v37);
          }
          v17 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          v9 = 0;
        }
      }
      v18 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    v6 = !v9 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Stop,
      v7,
      1LL,
      &rc);
  return (unsigned int)v6;
}
