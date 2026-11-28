/*
 * XREFs of ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1801AD4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CFontPropertyStg@@QEAA@PEAVCFontPropertySetStg@@AEBU_GUID@@@Z @ 0x18041E204 (--0CFontPropertyStg@@QEAA@PEAVCFontPropertySetStg@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        const struct _GUID *a2,
        __int64 a3,
        struct IPropertyStorage **a4)
{
  __int64 i; // r8
  PROPERTYKEY *v8; // rdx
  __int64 v9; // rax
  CFontPropertyStg *v11; // rax

  *a4 = 0LL;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 9 )
      return 2147680258LL;
    v8 = off_1805F3A70[i];
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v8->fmtid.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v8->fmtid.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)v8->fmtid.Data4;
    if ( !v9 )
      break;
  }
  v11 = (CFontPropertyStg *)operator new(0x20uLL);
  if ( v11 )
    v11 = CFontPropertyStg::CFontPropertyStg(v11, this, a2);
  *a4 = (struct IPropertyStorage *)v11;
  return v11 == 0LL ? 0x8007000E : 0;
}
