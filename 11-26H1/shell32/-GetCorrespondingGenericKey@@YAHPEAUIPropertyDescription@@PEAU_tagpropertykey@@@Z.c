/*
 * XREFs of ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180546B3C
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18009AFB4 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCorrespondingGenericKey(struct IPropertyDescription *a1, struct _tagpropertykey *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  GUID v5; // xmm0
  DWORD v6; // eax
  __int16 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0;
  v3 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, __int16 *))a1->lpVtbl->GetPropertyType)(a1, &v8) < 0 )
    return v3;
  v4 = v8 & 0xCFFF;
  if ( (v8 & 0xCFFFu) > 0x40 )
    return v3;
  if ( (v8 & 0xCFFF) == 0x40 )
    goto LABEL_24;
  if ( v4 > 0x10u )
  {
    if ( v4 == 17 || v4 == 18 || v4 == 19 || v4 == 22 || v4 == 23 )
      goto LABEL_14;
    if ( (unsigned int)v4 - 30 > 1 )
      return v3;
LABEL_23:
    v5 = PKEY_Generic_String;
    v6 = 12;
    goto LABEL_25;
  }
  switch ( v4 )
  {
    case 0x10u:
    case 2u:
    case 3u:
      goto LABEL_14;
    case 4u:
    case 5u:
      v5 = (GUID)PKEY_Generic_FloatingPoint;
      v6 = 16;
      goto LABEL_25;
    case 7u:
LABEL_24:
      v5 = (GUID)PKEY_Generic_DateTime;
      v6 = 14;
      goto LABEL_25;
    case 8u:
      goto LABEL_23;
    case 0xBu:
      v5 = (GUID)PKEY_Generic_Boolean;
      v6 = 15;
      goto LABEL_25;
    case 0xEu:
LABEL_14:
      v5 = (GUID)PKEY_Generic_Integer;
      v6 = 13;
LABEL_25:
      a2->fmtid = v5;
      a2->pid = v6;
      return 1;
  }
  return v3;
}
