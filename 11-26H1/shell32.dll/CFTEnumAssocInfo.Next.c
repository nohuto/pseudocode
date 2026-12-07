/*
 * XREFs of ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFTAssocInfo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTEnumAssocInfo::Next(CFTEnumAssocInfo *this, struct IAssocInfo **a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // edx
  unsigned int v7; // edi
  CFTAssocInfo *v8; // rax
  struct IAssocInfo *v9; // rax
  __int64 v10; // r10
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 134);
  v11[0] = 0;
  if ( !v4 )
  {
    v6 = *((_DWORD *)this + 3);
    if ( (v6 & 7) != 1 )
    {
      if ( (*((_DWORD *)this + 3) & 7) != 2 )
      {
        return 2147942487LL;
      }
      result = CFTEnumAssocInfo::_EnumHKCR(this, v6, v11);
      v7 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = CFTEnumAssocInfo::_EnumHKCR(this, v6, v11);
    v7 = 1;
    goto LABEL_11;
  }
  if ( v4 != 2 )
  {
    return 2147942487LL;
  }
  v6 = *((_DWORD *)this + 3);
  if ( (v6 & 7) == 1 )
  {
    goto LABEL_10;
  }
  if ( (*((_DWORD *)this + 3) & 7) != 4 )
  {
    return 2147942487LL;
  }
  v7 = 0;
  result = CFTEnumAssocInfo::_EnumProgIDActions(this, v11);
LABEL_11:
  if ( (_DWORD)result )
  {
    return result;
  }
  if ( !v11[0] )
  {
    return 2147500037LL;
  }
  v8 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    *a2 = 0LL;
    return 2147942414LL;
  }
  v9 = CFTAssocInfo::CFTAssocInfo(v8);
  *a2 = v9;
  if ( !v9 )
  {
    return 2147942414LL;
  }
  v10 = *(_QWORD *)v9;
  if ( (*((_BYTE *)this + 12) & 7) == 4 )
  {
    return (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, char *))(v10 + 32))(v9, 2LL, (char *)this + 16);
  }
  else
  {
    return (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *))(v10 + 24))(v9, v7, v11);
  }
}
