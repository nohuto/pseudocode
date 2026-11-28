/*
 * XREFs of ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x18047BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x18047BC18 (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x18047C1FC (-_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z.c)
 */

int __fastcall CFTEnumAssocInfo::Next(CFTEnumAssocInfo *this, struct IAssocInfo **a2, unsigned int a3, unsigned int a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int result; // eax
  unsigned int v9; // edx
  struct IAssocInfo *v10; // rax
  struct IAssocInfo *v11; // rsi
  __int64 v12; // rax
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0LL;
  v6 = *((_DWORD *)this + 134);
  v7 = 0;
  v13[0] = 0;
  if ( !v6 )
  {
    v9 = *((_DWORD *)this + 3);
    if ( (v9 & 7) != 1 )
    {
      if ( (*((_DWORD *)this + 3) & 7) != 2 )
        return -2147024809;
      result = CFTEnumAssocInfo::_EnumHKCR(this, v9, v13, a4);
      v7 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = CFTEnumAssocInfo::_EnumHKCR(this, v9, v13, a4);
    v7 = 1;
    goto LABEL_11;
  }
  if ( v6 != 2 )
    return -2147024809;
  v9 = *((_DWORD *)this + 3);
  if ( (v9 & 7) == 1 )
    goto LABEL_10;
  if ( (*((_DWORD *)this + 3) & 7) != 4 )
    return -2147024809;
  result = CFTEnumAssocInfo::_EnumProgIDActions(this, v13, a3);
LABEL_11:
  if ( !result )
  {
    if ( v13[0] )
    {
      v10 = (struct IAssocInfo *)DirectUI::HAllocAndZero((DirectUI *)0x660);
      v11 = v10;
      if ( v10 )
      {
        *((_QWORD *)v10 + 5) = 0LL;
        *(_QWORD *)v10 = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
        *((_QWORD *)v10 + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
        *((_DWORD *)v10 + 406) = 1;
      }
      else
      {
        v11 = 0LL;
      }
      *a2 = v11;
      if ( v11 )
      {
        v12 = *(_QWORD *)v11;
        if ( (*((_DWORD *)this + 3) & 7) == 4 )
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, char *))(v12 + 32))(
                   v11,
                   2LL,
                   (char *)this + 16);
        else
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *))(v12 + 24))(v11, v7, v13);
      }
      else
      {
        return -2147024882;
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
