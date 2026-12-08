/*
 * XREFs of ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 * Callers:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callees:
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetGetLatestInputTransform
 *     memset
 */

void __fastcall CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk(
        CMouseProcessor::ContainerMouseInputBuffer *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3)
{
  int (*v6)(void); // rax
  void (*v7)(void); // rax
  HWND WindowHandle; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 UserSessionState; // rax
  float *v12; // rax
  int v13; // edx
  unsigned __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-70h] BYREF
  float v16[16]; // [rsp+30h] [rbp-68h] BYREF

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7104LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7112LL);
      if ( v7 )
      {
        v7();
      }
    }
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v16, 0, sizeof(v16));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v16) )
  {
    *((_BYTE *)this + 1040) = 1;
    v9 = (unsigned int)*CInputDest::GetContainerId(a3, (__int64)&v14);
    *((_DWORD *)this + 264) = v9;
    UserSessionState = W32GetUserSessionState(v9, v10);
    v14 = _mm_unpacklo_ps(
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20352)),
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20356))).m128_u64[0];
    v12 = (float *)InverseTransformPoint((__int64)v15, (float *)&v14, v16);
    v13 = (int)v12[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v12;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v13;
  }
}
