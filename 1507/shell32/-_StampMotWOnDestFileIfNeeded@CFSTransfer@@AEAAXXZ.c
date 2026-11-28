/*
 * XREFs of ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18041AD54
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804195BC (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x18041AA90 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 */

void __fastcall CFSTransfer::_StampMotWOnDestFileIfNeeded(CFSTransfer *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ecx
  BOOL FileTime; // r14d
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h] BYREF
  _FILETIME LastWriteTime; // [rsp+28h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 129) )
  {
    v3 = *((_QWORD *)this + 26);
    v9 = -1;
    if ( (int)SHMapUrlToZone(v3, a2, 1LL, &v9) >= 0 )
    {
      if ( CFSTransfer::_ShouldAddMotWTag(this, v9) )
      {
        v4 = *((_QWORD *)this + 18);
        v5 = *((_QWORD *)this + 32);
        v10 = -1;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v5, 2LL) < 0 )
        {
          v7 = v10;
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 19) + 24LL))(
                 *((_QWORD *)this + 19),
                 &v10);
          v7 = v10;
          if ( v6 < 0 )
            v7 = -1;
          v10 = v7;
        }
        if ( (v7 == -1 || v7 < v9)
          && (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19), v9) >= 0 )
        {
          FileTime = GetFileTime(*((HANDLE *)this + 13), 0LL, 0LL, &LastWriteTime);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 18) + 48LL))(
                 *((_QWORD *)this + 18),
                 *((_QWORD *)this + 32),
                 1LL) >= 0 )
          {
            if ( FileTime )
              SetFileTime(*((HANDLE *)this + 13), 0LL, 0LL, &LastWriteTime);
          }
        }
      }
    }
  }
}
