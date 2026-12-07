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
  __int64 v7; // rcx
  void (*v8)(void); // rax
  HWND WindowHandle; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  float *v14; // rax
  int v15; // edx
  unsigned __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-70h] BYREF
  float v18[16]; // [rsp+30h] [rbp-68h] BYREF

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 7104LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 7112LL);
      if ( v8 )
      {
        v8();
      }
    }
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v18, 0, sizeof(v18));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v18) )
  {
    *((_BYTE *)this + 1040) = 1;
    v10 = (unsigned int)*CInputDest::GetContainerId(a3, (__int64)&v16);
    *((_DWORD *)this + 264) = v10;
    UserSessionState = W32GetUserSessionState(v10, v11, v12);
    v16 = _mm_unpacklo_ps(
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20352)),
            (__m128)COERCE_UNSIGNED_INT((float)*(int *)(UserSessionState + 20356))).m128_u64[0];
    v14 = (float *)InverseTransformPoint((__int64)v17, (float *)&v16, v18);
    v15 = (int)v14[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v14;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v15;
  }
}
