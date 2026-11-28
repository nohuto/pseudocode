/*
 * XREFs of ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1802CB8C8
 * Callers:
 *     ?GetNextPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z @ 0x1802C3990 (-GetNextPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z.c)
 *     ?GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z @ 0x1802C3A40 (-GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1802CF1A8 (-_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_GetExtPageFromPropBag(CCDBurn *this, int a2, struct _PSP **a3)
{
  HRESULT v3; // esi
  struct _PSP *v7; // rax
  IPropertyBag *v8; // rcx
  __int64 v9; // rax
  IPropertyBag *v10; // rcx
  __int64 *Ptr; // rax
  __int64 v12; // r8
  BOOL v15; // [rsp+20h] [rbp-38h] BYREF
  DWORD value; // [rsp+24h] [rbp-34h] BYREF
  DWORD v17; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 0LL;
  value = 0;
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"ExtensionCompletionState", &value) >= 0 )
  {
    if ( (value & 2) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 110);
LABEL_6:
      *a3 = v7;
      goto LABEL_7;
    }
    if ( (value & 1) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 102);
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( !*a3 )
  {
    v8 = (IPropertyBag *)*((_QWORD *)this + 86);
    v17 = 0;
    v3 = PSPropertyBag_ReadDWORD(v8, L"CurrentExt", &v17);
    if ( v3 >= 0 )
    {
      v9 = (int)v17;
      if ( (signed int)v17 <= **((_DWORD **)this + 99) )
      {
        if ( v17 )
        {
          *a3 = 0LL;
          v3 = -2147467259;
          Ptr = (__int64 *)DPA_GetPtr(*((HDPA *)this + 99), v9 - 1);
          if ( Ptr )
          {
            v12 = *Ptr;
            if ( a2 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, struct _PSP **))(v12 + 32))(Ptr, a3);
            else
              return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, struct _PSP **))(v12 + 40))(Ptr, a3);
          }
        }
        else
        {
          v10 = (IPropertyBag *)*((_QWORD *)this + 86);
          v15 = 0;
          SHPropertyBag_ReadBOOLDef(v10, L"Erase", &v15, 0);
          *a3 = *(struct _PSP **)((char *)this + (v15 ? 0x20 : 0) + 808);
        }
      }
      else
      {
        *a3 = (struct _PSP *)*((_QWORD *)this + 102);
      }
    }
  }
  return (unsigned int)v3;
}
