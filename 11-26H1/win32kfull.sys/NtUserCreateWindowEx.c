/*
 * XREFs of NtUserCreateWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUHMENU__@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetAppCompatFlags2
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCreateWindowEx
 */

__int64 __fastcall NtUserCreateWindowEx(
        unsigned int a1,
        unsigned __int64 a2,
        __m128i *a3,
        __int128 *a4,
        int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        void *a12,
        __int64 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        __int64 a17)
{
  __int64 v21; // rdx
  __int64 v22; // rbx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // rsi
  __int64 **v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int16 AppCompatFlags2; // ax
  unsigned int v31; // ecx
  unsigned int v32; // r12d
  __m128i **v33; // rcx
  unsigned __int64 v34; // xmm0_8
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // xmm0_8
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // xmm0_8
  ULONG64 v41; // r8
  ULONG_PTR v42; // r12
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v44; // rax
  ULONG64 v45; // r8
  struct tagWND *v46; // rsi
  __int64 *Window; // rax
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v53; // rax
  __int64 v54; // rdx
  size_t Size[2]; // [rsp+90h] [rbp-E8h] BYREF
  struct tagWND *v56; // [rsp+A0h] [rbp-D8h]
  __int64 v57[2]; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-C0h]
  __m128i v59; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v60; // [rsp+E0h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+F0h] [rbp-88h] BYREF
  void (*v62)(void *); // [rsp+100h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+108h] [rbp-70h] BYREF
  ULONG_PTR v64[2]; // [rsp+118h] [rbp-60h] BYREF
  __int64 v65[10]; // [rsp+128h] [rbp-50h] BYREF
  unsigned int v66; // [rsp+1C8h] [rbp+50h]

  *(_OWORD *)Size = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  EnterCrit(0LL, 0LL);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v64);
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v57, v21);
  v22 = 0LL;
  if ( a10 == -3 )
  {
    v56 = 0LL;
    v23 = PtiCurrent();
    if ( v23 )
    {
      v24 = *((_QWORD *)v23 + 61);
      if ( v24 )
      {
        v56 = *(struct tagWND **)(v24 + 112);
      }
    }
    if ( (a16 & 1) != 0 )
    {
      goto LABEL_86;
    }
  }
  else if ( a10 )
  {
    v56 = (struct tagWND *)ValidateHwnd(a10);
    if ( !v56 )
    {
      goto LABEL_75;
    }
  }
  else
  {
    v56 = 0LL;
  }
  if ( (a16 & 0xFFFFFFF8) != 0 )
  {
LABEL_86:
    UserSetLastError(87);
    goto LABEL_75;
  }
  v25 = PtiCurrent();
  BugCheckParameter3[0] = (ULONG_PTR)v25;
  if ( (a5 & 0xC0000000) == 0x40000000 || !a11 )
  {
    v26 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v65, a11);
    v58 = (__int64)v26[2];
    v28 = **v26;
    if ( v28 != *(_QWORD *)v57[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v57);
      if ( v28 )
      {
        v57[0] = *(_QWORD *)(v28 + 152);
        ++*(_DWORD *)(v57[0] + 8);
      }
      else
      {
        v57[0] = gSmartObjNullRef;
      }
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v65, v27);
  }
  else
  {
    v53 = ValidateHmenu(a11, 1LL);
    v58 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v57, v53);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v57) )
    {
      goto LABEL_75;
    }
    v54 = v58;
    if ( !v58 )
    {
      v54 = *(_QWORD *)v57[0];
    }
    Win32HM_LockIntoThread<0>((__int64)v25, v54, v64);
  }
  AppCompatFlags2 = GetAppCompatFlags2(1024LL, v29);
  v31 = a1 & 0x800777FF;
  if ( (AppCompatFlags2 & 0x800) == 0 )
  {
    v31 = a1;
  }
  v32 = v31 & 0x8A7F77FF;
  if ( (v31 & 0x8A7F77FF) == v31 )
  {
    v32 = v31;
  }
  v66 = v32;
  v33 = (__m128i **)MmUserProbeAddress;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( a2 >= MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    *(_OWORD *)Size = *(_OWORD *)a2;
    v40 = _mm_srli_si128(*(__m128i *)Size, 8).m128i_u64[0];
    if ( v40 )
    {
      if ( LODWORD(Size[0]) > (HIDWORD(Size[0]) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (Size[0] & 0x8000000000000000uLL) != 0LL )
      {
        v45 = v40 + LODWORD(Size[0]) + 1LL;
        if ( v45 < v40 || v45 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v40 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v41 = v40 + LODWORD(Size[0]) + 2LL;
        if ( v41 < v40 || v41 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      v42 = Win32AllocPoolWithQuotaZInit(LODWORD(Size[0]) + 2LL, 2020897621LL);
      Size[1] = v42;
      if ( !v42 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v62 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v42, (ULONG_PTR)BugCheckParameter4);
      }
      v44 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v44 + 47);
      *((_QWORD *)v44 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = v42;
      v62 = Win32FreePool;
      memmove((void *)Size[1], (const void *)v40, LODWORD(Size[0]));
      *(_WORD *)((Size[0] & 0xFFFFFFFE) + Size[1]) = 0;
      HIDWORD(Size[0]) = HIDWORD(Size[0]) & 0x80000000 | (LODWORD(Size[0]) + 2) & 0x7FFFFFFF;
      v33 = (__m128i **)MmUserProbeAddress;
      v32 = v66;
    }
    else
    {
      LODWORD(Size[0]) = 0;
    }
    a2 = (unsigned __int64)Size;
  }
  if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( a3 >= *v33 )
    {
      a3 = *v33;
    }
    v59 = *a3;
    v36 = _mm_srli_si128(v59, 8).m128i_u64[0];
    if ( v36 )
    {
      if ( v59.m128i_i32[0] > (v59.m128i_i32[1] & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( v59.m128i_i32[1] < 0 )
      {
        v39 = v36 + v59.m128i_u32[0] + 1LL;
        if ( v39 < v36 || v39 > (unsigned __int64)*v33 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v36 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v37 = v36 + v59.m128i_u32[0] + 2LL;
        if ( v37 < v36 || v37 > (unsigned __int64)*v33 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      v59.m128i_i32[0] = 0;
    }
    a3 = &v59;
  }
  if ( a4 )
  {
    if ( a4 >= (__int128 *)*v33 )
    {
      a4 = (__int128 *)*v33;
    }
    v60 = *a4;
    v34 = _mm_srli_si128((__m128i)v60, 8).m128i_u64[0];
    if ( v34 )
    {
      if ( (unsigned int)v60 > (DWORD1(v60) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (DWORD1(v60) & 0x80000000) != 0 )
      {
        v38 = v34 + (unsigned int)v60 + 1LL;
        if ( v38 < v34 || v38 > (unsigned __int64)*v33 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v34 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v35 = v34 + (unsigned int)v60 + 2LL;
        if ( v35 < v34 || v35 > (unsigned __int64)*v33 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      LODWORD(v60) = 0;
    }
    a4 = &v60;
  }
  v46 = v56;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
    BugCheckParameter3,
    BugCheckParameter3[0],
    (__int64)v56);
  Window = (__int64 *)xxxCreateWindowEx(
                        v32,
                        (wchar_t *)a2,
                        (__int64)a3,
                        a4,
                        a5,
                        a6,
                        a7,
                        a8,
                        a9,
                        v46,
                        (__int64 **)v57,
                        0,
                        a12,
                        a13,
                        a14,
                        a15,
                        a16,
                        a17);
  if ( Window )
  {
    v22 = *Window;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v48);
LABEL_75:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v57, v49);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v50);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v64, v51);
  UserSessionSwitchLeaveCrit();
  return v22;
}
