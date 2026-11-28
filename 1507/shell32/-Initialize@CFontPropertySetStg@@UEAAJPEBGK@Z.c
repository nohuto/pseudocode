/*
 * XREFs of ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x180114F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x180114E50 (-_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Initialize(CFontPropertySetStg *this, const unsigned __int16 *a2, DWORD a3)
{
  int CFontProps; // edi
  void (__fastcall ***v8)(_QWORD, __int64); // r14

  if ( a2 )
  {
    if ( (a3 & 2) != 0 )
    {
      return (unsigned int)-2147287035;
    }
    else if ( *((_QWORD *)this + 2) )
    {
      return (unsigned int)-2147286784;
    }
    else
    {
      CFontProps = CFontPropertySetStg::_CreateCFontProps((CFontPropertySetStg *)((char *)this - 16), a2);
      if ( CFontProps >= 0 )
      {
        CFontProps = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 2) + 8LL))(
                       *((_QWORD *)this + 2),
                       a2);
        if ( CFontProps < 0
          || (CFontProps = PSCreatePropertyStoreFromPropertySetStorage(
                             (IPropertySetStorage *)this - 2,
                             a3,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             (void **)this + 3),
              CFontProps < 0) )
        {
          v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
          if ( v8 )
            (**v8)(*((_QWORD *)this + 2), 1LL);
          *((_QWORD *)this + 2) = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 3);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)CFontProps;
}
