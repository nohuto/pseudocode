/*
 * XREFs of ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 * Callers:
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ?GetInputSpace@InputConfig@@SA_NU_LUID@@PEAVCLockedInputSpace@@@Z
 *     EngMulDiv
 *     HMValidateSharedHandleNoRip
 *     RIMGetMonitorPhysicalSize
 *     RIMGetVirtualDesktopPhysicalSize
 *     rimUpdatePointerDeviceOrientation
 */

void __fastcall rimSetPointerDeviceOutputConfig(
        struct RIMDEV *a1,
        struct tagHID_POINTER_DEVICE_INFO *a2,
        struct CLockedInputSpace *a3,
        struct CLockedInputSpaceRegion *a4)
{
  __int64 v4; // r12
  _QWORD *v5; // rax
  __int128 v6; // xmm0
  __int128 v8; // xmm1
  __int64 v10; // r8
  struct _LUID *v11; // rbx
  INT v12; // r14d
  INT v13; // ebp
  INT v14; // eax
  INT v15; // ebx
  INT v16; // r15d
  INT v17; // edi
  INT v18; // esi
  INT v19; // ebx
  _OWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  _OWORD *v25; // rax
  char *v26; // r8
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-48h] BYREF
  PERESOURCE *v30; // [rsp+28h] [rbp-40h]
  _BYTE v31[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)a4;
  v5 = *(_QWORD **)a3;
  v6 = *(_OWORD *)((char *)a2 + 124);
  *((_DWORD *)a2 + 56) = 1;
  v8 = *(_OWORD *)((char *)a2 + 140);
  v29 = 0LL;
  *((_OWORD *)a2 + 12) = v6;
  *((_OWORD *)a2 + 13) = v8;
  *((_OWORD *)a2 + 11) = v8;
  *((_OWORD *)a2 + 10) = *(_OWORD *)v4;
  *(_QWORD *)((char *)a2 + 228) = *v5;
  v30 = (PERESOURCE *)(W32GetUserSessionState(a1, a2, a3) + 19832);
  ExEnterCriticalRegionAndAcquireResourceShared(*v30);
  v11 = (struct _LUID *)((char *)a2 + 240);
  if ( *((_DWORD *)a2 + 59) && InputConfig::GetInputSpace(*v11, (struct CLockedInputSpace *)&v29, v10) )
  {
    *(struct _LUID *)((char *)a2 + 228) = *v11;
    if ( *((_DWORD *)a2 + 62) )
    {
      v20 = (_OWORD *)((char *)a2 + 252);
    }
    else
    {
      v20 = (_OWORD *)(v29 + 24);
    }
    *((_OWORD *)a2 + 10) = *v20;
  }
  else
  {
    *((_DWORD *)a2 + 59) = 0;
    *(_OWORD *)((char *)a2 + 252) = 0LL;
    *v11 = 0LL;
    *((_DWORD *)a2 + 62) = 0;
  }
  if ( (*((_DWORD *)a2 + 92) & 8) != 0 && *((_DWORD *)a2 + 91) == 1 )
  {
    v21 = *((_QWORD *)a2 + 20);
    v22 = (unsigned int)(HIDWORD(*((_QWORD *)a2 + 21)) - HIDWORD(v21));
    *((_DWORD *)a2 + 50) = *((_QWORD *)a2 + 21) - v21;
    *((_DWORD *)a2 + 51) = v22;
    if ( *((_DWORD *)a1 + 338) )
    {
      v23 = HMValidateSharedHandleNoRip(*((_QWORD *)a1 + 170), v22, v10);
      v25 = (_OWORD *)RIMGetMonitorPhysicalSize((__int64)v31, v23, v24);
    }
    else
    {
      v25 = (_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v31, v22, v10);
    }
    v26 = (char *)a2 + 30;
    v27 = 6LL;
    *((_OWORD *)a2 + 11) = *v25;
    do
    {
      v28 = *(unsigned int *)(v26 + 2);
      if ( (_DWORD)v28 != -1 && *((_WORD *)v26 - 1) == 1 )
      {
        if ( *(_WORD *)v26 == 48 )
        {
          *((_DWORD *)a2 + 15 * v28 + 113) = *((_DWORD *)a2 + 50) - 1;
        }
        if ( *(_WORD *)v26 == 49 )
        {
          *((_DWORD *)a2 + 15 * v28 + 113) = *((_DWORD *)a2 + 51) - 1;
        }
      }
      v26 += 16;
      --v27;
    }
    while ( v27 );
  }
  else if ( *((_DWORD *)a1 + 338) && (*(_DWORD *)(v4 + 16) & 2) != 0 )
  {
    v12 = *((_DWORD *)a2 + 37);
    *((_DWORD *)a2 + 56) = *(_DWORD *)(v4 + 164);
    v13 = *(_DWORD *)(v4 + 176);
    v14 = EngMulDiv(*(_DWORD *)(v4 + 192), v12, v13);
    v15 = *(_DWORD *)(v4 + 180);
    v16 = v14;
    v17 = *((_DWORD *)a2 + 38);
    v18 = EngMulDiv(*(_DWORD *)(v4 + 188), v17, v15);
    v19 = EngMulDiv(*(_DWORD *)(v4 + 196), v17, v15);
    *((_DWORD *)a2 + 52) = EngMulDiv(*(_DWORD *)(v4 + 184), v12, v13);
    *((_DWORD *)a2 + 53) = v18;
    *((_DWORD *)a2 + 54) = v16;
    *((_DWORD *)a2 + 55) = v19;
    *((_DWORD *)a2 + 46) = *((_DWORD *)a2 + 54) - *((_DWORD *)a2 + 52);
    *((_DWORD *)a2 + 47) = v19 - *((_DWORD *)a2 + 53);
    rimUpdatePointerDeviceOrientation((__int64)a2);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v30);
}
