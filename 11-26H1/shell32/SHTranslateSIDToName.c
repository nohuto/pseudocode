/*
 * XREFs of SHTranslateSIDToName @ 0x18057A6C4
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x180534D78 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18016DB0C (StringCopyWorkerW_0.c)
 *     StringValidateDestAndLengthW @ 0x18022623C (StringValidateDestAndLengthW.c)
 */

__int64 __fastcall SHTranslateSIDToName(void *a1, wchar_t **a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  int Length; // r8d
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdi
  size_t *v9; // r8
  size_t v10; // r9
  wchar_t *v11; // r11
  size_t v12; // rdi
  size_t *v13; // r8
  size_t pcchDestLength; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-40h] BYREF
  PSID Sids; // [rsp+A0h] [rbp+28h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+A8h] [rbp+30h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+B0h] [rbp+38h] BYREF
  PVOID PolicyHandle; // [rsp+B8h] [rbp+40h] BYREF

  Sids = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    PolicyHandle = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v4 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      ReferencedDomains = 0LL;
      Names = 0LL;
      v5 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
LABEL_22:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return (unsigned int)v3;
      }
      if ( (unsigned int)(Names->Use - 7) <= 1 )
      {
        v3 = -2147467259;
        goto LABEL_22;
      }
      Length = Names->Name.Length;
      if ( Names->DomainIndex < 0 )
        v7 = Length + 2;
      else
        v7 = ReferencedDomains->Domains[Names->DomainIndex].Name.Length + Length + 4;
      v8 = v7;
      v11 = (wchar_t *)CoTaskMemAlloc(v7);
      if ( v11 )
      {
        v12 = v8 >> 1;
        if ( Names->DomainIndex < 0 )
        {
          *v11 = 0;
        }
        else
        {
          v3 = StringCopyWorkerW_0(
                 v11,
                 v12,
                 v9,
                 ReferencedDomains->Domains[Names->DomainIndex].Name.Buffer,
                 (unsigned __int64)ReferencedDomains->Domains[Names->DomainIndex].Name.Length >> 1);
          if ( v3 >= 0 )
          {
            pcchDestLength = 0LL;
            v3 = StringValidateDestAndLengthW(v11, v12, &pcchDestLength, v10);
            if ( v3 >= 0 )
              v3 = StringCopyWorkerW_0(&v11[pcchDestLength], v12 - pcchDestLength, v13, L"\\", 0x7FFFFFFEuLL);
          }
          if ( v3 < 0 )
            goto LABEL_20;
        }
        pcchDestLength = 0LL;
        v3 = StringValidateDestAndLengthW(v11, v12, &pcchDestLength, v10);
        if ( v3 >= 0 )
        {
          v3 = StringCopyWorkerW_0(
                 &v11[pcchDestLength],
                 v12 - pcchDestLength,
                 (size_t *)((unsigned __int64)Names->Name.Length >> 1),
                 Names->Name.Buffer,
                 (unsigned __int64)Names->Name.Length >> 1);
          if ( v3 >= 0 )
          {
            *a2 = v11;
            v11 = 0LL;
          }
        }
      }
      else
      {
        v3 = -2147024882;
      }
LABEL_20:
      CoTaskMemFree(v11);
      goto LABEL_22;
    }
  }
  return (unsigned int)v3;
}
