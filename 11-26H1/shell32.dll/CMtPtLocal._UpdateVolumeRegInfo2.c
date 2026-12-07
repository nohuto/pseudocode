/*
 * XREFs of ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo2(const struct tagVOLUMEINFO2 *a1)
{
  const unsigned __int16 *v2; // rdi
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-18h] BYREF

  v13 = 0;
  v2 = (const unsigned __int16 *)((char *)a1 + 622);
  v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v4 = CRegSupport::RSGetDWORDValue((CRegSupport *)(v3 + 1424), v2, L"Generation", &v13);
  if ( v4 )
  {
    v4 = v13;
  }
  v13 = v4 + 1;
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  if ( (unsigned int)CRegSupport::RSSetBinaryValue(
                       (CRegSupport *)(v6 + 1376),
                       v2,
                       v7,
                       (unsigned __int8 *)a1,
                       *(_DWORD *)a1)
    && (v9 = Global_WindowsStorage_Untyped_MountPoint(v8),
        (unsigned int)CRegSupport::RSSetDWORDValue((CRegSupport *)(v9 + 1376), v2, L"Generation", v13)) )
  {
    return 0;
  }
  else
  {
    v10 = -2147467259;
    v11 = Global_WindowsStorage_Untyped_MountPoint(v8);
    (*(void (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)(v11 + 1376) + 32LL))(v11 + 1376, v2);
  }
  return v10;
}
