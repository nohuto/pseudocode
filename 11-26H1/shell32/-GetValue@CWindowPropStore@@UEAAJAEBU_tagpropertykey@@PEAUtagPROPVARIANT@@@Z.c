/*
 * XREFs of ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180134230
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CWindowPropStore::GetValue(HWND *this, const struct _tagpropertykey *a2, struct tagPROPVARIANT *a3)
{
  int result; // eax
  BOOL v7; // edi
  HANDLE PropW; // rax
  __int64 v9; // rax
  SIZE_T v10; // rsi
  void *v11; // rax
  HRESULT inited; // edi
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  result = -2147467261;
  if ( a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_WindowPropStore_GetValue_Info,
        (__int64)a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppv);
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    result = PSStringFromPropertyKey(a2, psz, 0x32u);
    if ( result >= 0 )
    {
      v13 = 0;
      ppv[0] = 0LL;
      if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, ppv) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], 1LL, &v13);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
      v7 = v13 == 1;
      PropW = GetPropW(this[3], psz);
      if ( PropW == (HANDLE)4026531840LL )
      {
        a3->vt = 1;
      }
      else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
      {
        if ( v7 )
        {
          inited = InitPropVariantFromStringAsVector(Buffer, a3);
        }
        else
        {
          v9 = -1LL;
          do
            ++v9;
          while ( Buffer[v9] );
          v10 = 2 * v9 + 2;
          v11 = CoTaskMemAlloc(v10);
          a3->hVal.QuadPart = (LONGLONG)v11;
          if ( v11 )
          {
            inited = 0;
            if ( v10 )
              memcpy_0(v11, Buffer, v10);
            a3->vt = 31;
          }
          else
          {
            *(_OWORD *)&a3->vt = 0LL;
            a3->bstrblobVal.pData = 0LL;
            inited = -2147024882;
          }
        }
        if ( inited >= 0 && a3->vt != 1 )
          return PSCoerceToCanonicalValue(a2, a3);
      }
      return 0;
    }
  }
  return result;
}
