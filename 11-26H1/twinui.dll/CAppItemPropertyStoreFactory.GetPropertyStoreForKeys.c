/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v6; // r10d
  const struct _tagpropertykey *v8; // r11
  int v10; // eax
  __int64 v11; // r9
  unsigned __int64 i; // r10
  __int64 v13; // r10

  v6 = a4;
  v8 = a2;
  if ( (a4 & 8) == 0 )
  {
    LOBYTE(v10) = 0;
    if ( a2 )
    {
      LOBYTE(v10) = 1;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= a3 )
        {
          break;
        }
        LOBYTE(v10) = 0;
        for ( i = 0LL; i < 0xA8; i = v13 + 8 )
        {
          v10 = operator==(*(__int64 *)((char *)&off_18040B1B0 + i), (__int64)&v8[v11]);
          if ( v10 )
          {
            LOBYTE(v10) = 1;
            break;
          }
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (_BYTE)v10 );
    }
    v6 = (_BYTE)v10 != 0 ? GPS_FASTPROPERTIESONLY : GPS_DEFAULT;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v6, 0LL, a5, a6);
}
