/*
 * XREFs of NtUserfnINDEVICECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memmove
 *     RtlReadULongFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINDEVICECHANGE(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5, char a6)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int ULongFromUser; // eax
  unsigned int v15; // esi
  _DWORD *v16; // r14
  __int64 v17; // rdi
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-50h] BYREF
  void (*v28)(void *); // [rsp+68h] [rbp-40h]
  unsigned int v30; // [rsp+B8h] [rbp+10h]

  v30 = a2;
  v8 = (unsigned __int16)a3 & 0x8000;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( a3 == 0x8000 || a3 == 32772 || a3 == 32775 || a3 == 32776 || (unsigned __int64)(a3 - 32777) < 2 )
  {
    v9 = 0LL;
    if ( !a4 )
    {
      UserSetLastError(87);
      return v9;
    }
  }
  else
  {
    v9 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( !v8 )
  {
LABEL_64:
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64))(UserSessionState
                                                                                      + 8LL * ((a6 + 6) & 0x1F)
                                                                                      + 72184))(
           a1,
           v30,
           a3,
           a4,
           a5);
LABEL_65:
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v10);
    return v9;
  }
  if ( !a4 )
  {
    UserSetLastError(87);
    goto LABEL_65;
  }
  ULongFromUser = RtlReadULongFromUser(a4);
  v15 = ULongFromUser;
  if ( ULongFromUser < 0xC || (ProbeForRead(a4, ULongFromUser, 1u), v15 + 2 < v15) )
  {
    UserSetLastError(87);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v24);
  }
  else
  {
    v16 = (_DWORD *)Win32AllocPoolWithQuotaZInit(v15 + 2, 1986294613LL);
    if ( v16 )
    {
      v17 = -1LL;
      if ( v28 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v16, (ULONG_PTR)BugCheckParameter4);
      }
      v18 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v18 + 47);
      *((_QWORD *)v18 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v16;
      v28 = Win32FreePool;
      memmove(v16, a4, v15);
      *((_WORD *)v16 + ((unsigned __int64)v15 >> 1)) = 0;
      a4 = v16;
      if ( *v16 != v15 )
      {
        goto LABEL_65;
      }
      if ( v16[1] == 3 )
      {
        if ( v15 < 0x10 )
        {
          goto LABEL_65;
        }
        do
        {
          ++v17;
        }
        while ( *((_WORD *)v16 + v17 + 6) );
        if ( (int)v17 + 1 < (unsigned int)v17 )
        {
          goto LABEL_65;
        }
        v11 = 2LL * (unsigned int)(v17 + 1);
        if ( v11 > 0xFFFFFFFF || (int)v11 + 12 < (unsigned int)v11 || (int)v11 + 12 > v15 )
        {
          goto LABEL_65;
        }
      }
      else if ( v16[1] == 5 )
      {
        if ( v15 < 0x20 )
        {
          goto LABEL_65;
        }
        do
        {
          ++v17;
        }
        while ( *((_WORD *)v16 + v17 + 14) );
        if ( (int)v17 + 1 < (unsigned int)v17 )
        {
          goto LABEL_65;
        }
        v11 = 2LL * (unsigned int)(v17 + 1);
        if ( v11 > 0xFFFFFFFF || (int)v11 + 28 < (unsigned int)v11 || (int)v11 + 28 > v15 )
        {
          goto LABEL_65;
        }
      }
      else
      {
        v11 = (unsigned int)(v16[1] - 6);
        if ( v16[1] == 6 )
        {
          if ( v15 < 0x38 )
          {
            goto LABEL_65;
          }
          if ( a3 == 32774 )
          {
            v10 = (int)v16[12];
            if ( (int)v10 >= 0 )
            {
              if ( (v10 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (int)v10 + 52 > v15 )
              {
                goto LABEL_65;
              }
              v21 = (unsigned __int64)v16 + v10 + 52;
              if ( v21 < (unsigned __int64)(v16 + 13) )
              {
                goto LABEL_65;
              }
              do
              {
                ++v17;
              }
              while ( *(_WORD *)(v21 + 2 * v17) );
              if ( (int)v17 + 1 < (unsigned int)v17 )
              {
                goto LABEL_65;
              }
              v22 = 2LL * (unsigned int)(v17 + 1);
              if ( v22 > 0xFFFFFFFF )
              {
                goto LABEL_65;
              }
              v23 = v22 + 52;
              if ( (int)v22 + 52 < (unsigned int)v22 )
              {
                goto LABEL_65;
              }
              v11 = (unsigned int)v10 + v23;
              if ( (unsigned int)v11 < v23 || (unsigned int)v11 > v15 )
              {
                goto LABEL_65;
              }
            }
          }
        }
        else if ( v16[1] == 7 )
        {
          if ( v15 < 0x1A0 )
          {
            goto LABEL_65;
          }
          do
          {
            ++v17;
          }
          while ( *((_WORD *)v16 + v17 + 8) );
          if ( (int)v17 + 1 < (unsigned int)v17 )
          {
            goto LABEL_65;
          }
          v11 = 2LL * (unsigned int)(v17 + 1);
          if ( v11 > 0xFFFFFFFF || (int)v11 + 16 < (unsigned int)v11 || (int)v11 + 16 > v15 )
          {
            goto LABEL_65;
          }
        }
      }
      goto LABEL_64;
    }
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v20);
  }
  return v9;
}
