/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x1800D4300
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x1800D46E8 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 * Callees:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x1800D4130 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?ValidateProviderEntry@ResourceHolder@@QEAAKPEAUProviderIndex@@PEAUProviderWrapper@@@Z @ 0x1800D428C (-ValidateProviderEntry@ResourceHolder@@QEAAKPEAUProviderIndex@@PEAUProviderWrapper@@@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

__int64 __fastcall ResourceHolder::Open(
        struct ProviderWrapper **this,
        wchar_t *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const struct _GUID *a5)
{
  __int64 result; // rax
  struct ProviderWrapper *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdx
  bool v10; // zf
  unsigned int v11; // edi

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4);
  if ( !(_DWORD)result )
  {
    v7 = this[1];
    v8 = 0;
    v9 = (__int64)*this + 16;
    v10 = *((_DWORD *)v7 + 3) == 0;
    if ( *((_DWORD *)v7 + 3) )
    {
      while ( *(_QWORD *)v9 != *(_QWORD *)&a5->Data1 || *(_QWORD *)(v9 + 8) != *(_QWORD *)a5->Data4 )
      {
        ++v8;
        v9 += 20LL;
        v10 = v8 == *((_DWORD *)v7 + 3);
        if ( v8 >= *((_DWORD *)v7 + 3) )
          goto LABEL_8;
      }
      this[2] = (struct ProviderWrapper *)((char *)*this + *(unsigned int *)(v9 + 16));
      v10 = v8 == *((_DWORD *)v7 + 3);
    }
LABEL_8:
    if ( v10 )
    {
      ResourceHolder::Close((ResourceHolder *)this);
      return 13LL;
    }
    else
    {
      v11 = ResourceHolder::ValidateProviderEntry((ResourceHolder *)this, (struct ProviderIndex *)v9, this[2]);
      if ( v11 )
        ResourceHolder::Close((ResourceHolder *)this);
      return v11;
    }
  }
  return result;
}
