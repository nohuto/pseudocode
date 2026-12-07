/*
 * XREFs of ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 * Callers:
 *     NtDxgkGetProperties
 *     NtDxgkSetProperties
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PresentDurationPlaneProperty(struct DXGPROCESS *a1, const struct _LUID *a2, char a3)
{
  __int64 v4; // rbx
  const wchar_t *v5; // r9
  struct DXGADAPTER *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+28h] [rbp-80h]
  struct DXGADAPTER *v13[2]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v14[72]; // [rsp+60h] [rbp-48h] BYREF

  v4 = (__int64)a2;
  if ( !a1 )
  {
    v4 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v5 = L"Invalid process context, returning 0x%I64x";
    WdLogGlobalForLineNumber = 6312;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, v4, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v4;
  }
  if ( (*((_DWORD *)a1 + 102) & 0x1004) == 0 )
  {
    v4 = -1073741790LL;
    WdLogSingleEntry1(2LL, -1073741790LL);
    v5 = L"Only DWM or DRT test process is allowed to set and query present duration plane index. returning 0x%I64x";
    WdLogGlobalForLineNumber = 6318;
    goto LABEL_3;
  }
  v13[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v13, a2) )
  {
    v6 = v13[0];
    if ( *((_QWORD *)v13[0] + 405) )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14, v13[0], 1);
      if ( *((_DWORD *)v6 + 50) == 1 )
      {
        LOBYTE(v9) = a3;
        LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 405) + 736LL)
                                                                                              + 8LL)
                                                                                  + 1096LL))(
                        *(_QWORD *)(*((_QWORD *)v6 + 405) + 744LL),
                        *(unsigned int *)(v4 + 8),
                        v9,
                        v4 + 12);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
      }
      else
      {
        WdLogSingleEntry3(2LL, *(int *)(v4 + 4), *(unsigned int *)v4, -1073741130LL);
        v12 = *(unsigned int *)v4;
        v11 = *(int *)(v4 + 4);
        WdLogGlobalForLineNumber = 6343;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter (0x%I64x-0x%I64x) is not active, returning 0x%I64x",
          v11,
          v12,
          -1073741130LL,
          0LL,
          0LL);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
        LODWORD(v4) = -1073741130;
      }
    }
    else
    {
      v7 = *(unsigned int *)v4;
      v8 = *(int *)(v4 + 4);
      LODWORD(v4) = -1073741637;
      WdLogSingleEntry3(3LL, v8, v7, -1073741637LL);
      WdLogGlobalForLineNumber = 6333;
    }
  }
  else
  {
    LODWORD(v4) = -1073741811;
  }
  DXGADAPTER_REFERENCE::Assign(v13, 0LL);
  return (unsigned int)v4;
}
