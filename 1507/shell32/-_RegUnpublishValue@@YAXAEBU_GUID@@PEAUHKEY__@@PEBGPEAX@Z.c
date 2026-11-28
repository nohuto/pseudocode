/*
 * XREFs of ?_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180367F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803686E4 (-_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z.c)
 */

void __fastcall _RegUnpublishValue(const struct _GUID *a1, HKEY hkey, LPCWSTR pszValue, void *a4)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  const WCHAR *v10; // rcx

  if ( pszValue )
  {
    if ( *pszValue )
    {
      v8 = wcschr(pszValue, 0x5Fu);
      v9 = v8;
      if ( v8 )
      {
        v10 = (const WCHAR *)*((_QWORD *)a4 + 2);
        if ( !v10 || CompareStringOrdinal(v10, -1, v8 + 1, -1, 1) == 2 )
        {
          _UnpublishInternal(*((struct IPublicationServicesPublisher **)a4 + 1), a1, v9 + 1);
          if ( (*(_BYTE *)a4 & 1) == 0 )
            SHDeleteValueW(hkey, 0LL, pszValue);
        }
      }
    }
  }
}
