/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x18009FC40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18009F74C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  __int64 v1; // r8
  unsigned __int16 *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rcx
  const WCHAR *v11; // rax
  bool v12; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 72);
  v12 = 0;
  if ( v1 )
  {
    v3 = *(unsigned __int16 **)(v1 + 8);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v5 = v4 - 1;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    {
      v13[0] = 0;
    }
    else
    {
      v6 = 260LL;
      v7 = v13;
      do
      {
        if ( !v5 )
          break;
        if ( !*v3 )
          break;
        *v7++ = *v3++;
        --v5;
        --v6;
      }
      while ( v6 );
      v8 = v7 - 1;
      if ( v6 )
        v8 = v7;
      *v8 = 0;
      if ( v6 && (int)GetRemovableStateFromVolumePath(v13, &v12) >= 0 )
        return v12;
    }
  }
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
  }
  else
  {
    v11 = (const WCHAR *)(*(__int64 (**)(void))(*(_QWORD *)this + 568LL))();
    return GetDriveTypeW(v11) == 2;
  }
}
