/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1801EE510
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // r14
  UINT v5; // r15d
  __int64 v6; // rbp
  WCHAR *v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  WCHAR *v10; // rax
  __int64 v11; // rdx
  signed int v12; // ecx
  const WCHAR *v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rcx
  WCHAR FileName[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = 2147483646LL;
    v5 = SetErrorMode(1u);
    v6 = 2147483646LL;
    v7 = (WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    v8 = FileName;
    v9 = 260LL;
    while ( v6 )
    {
      if ( *v7 )
      {
        *v8++ = *v7++;
        --v6;
        if ( --v9 )
          continue;
      }
      if ( !v9 )
      {
        *(v8 - 1) = 0;
        goto LABEL_23;
      }
      break;
    }
    *v8 = 0;
    v10 = FileName;
    v11 = 260LL;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v11;
    }
    while ( v11 );
    v12 = v11 == 0 ? 0x80070057 : 0;
    if ( v11 )
    {
      v13 = L"autorun.inf";
      v14 = &FileName[260 - v11];
      do
      {
        if ( !v4 )
          break;
        if ( !*v13 )
          break;
        *v14++ = *v13++;
        --v4;
        --v11;
      }
      while ( v11 );
      v15 = v14 - 1;
      if ( v11 )
        v15 = v14;
      *v15 = 0;
      v12 = v11 == 0 ? 0x8007007A : 0;
    }
    if ( v12 >= 0 && GetFileAttributesW(FileName) != -1 )
      v2 = 1;
LABEL_23:
    SetErrorMode(v5);
  }
  return v2;
}
