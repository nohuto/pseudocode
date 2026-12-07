/*
 * XREFs of ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
        CIndividualConflictFastDataHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **); // rbx
  int v10; // ebx
  unsigned __int16 *v11; // rdx
  void *v12; // rcx
  void *v14; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  v8 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v14 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **))(*(_QWORD *)v8 + 64LL);
    CoTaskMemFree(0LL);
    v10 = v9(v8, a2, a3, a4, &v14);
    if ( v10 < 0 )
    {
      v12 = v14;
    }
    else
    {
      v11 = (unsigned __int16 *)v14;
      v12 = 0LL;
      v14 = 0LL;
      *a5 = v11;
    }
    CoTaskMemFree(v12);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v10;
}
