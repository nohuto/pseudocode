/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v6; // r10
  CAppItemPropertyStoreFactory *v9; // rdi
  enum GETPROPERTYSTOREFLAGS v10; // edx
  bool v11; // al
  __int64 v12; // r9
  unsigned __int64 v13; // r11
  __int64 v14; // r11

  LODWORD(v6) = 8;
  v9 = this;
  if ( (a4 & 8) != 0 )
  {
    v10 = a4;
  }
  else
  {
    if ( !a2 )
      goto LABEL_11;
    v11 = 1;
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= a3 )
        break;
      v11 = 0;
      v13 = 0LL;
      do
      {
        if ( v13 >= 0xA8 )
          break;
        v11 = (unsigned int)operator==(*(__int64 *)((char *)&off_180699720 + v13), (__int64)&a2[v12]) != 0;
        v13 = v6 + v14;
      }
      while ( !v11 );
      v12 = (unsigned int)(v12 + 1);
    }
    while ( v11 );
    if ( !v11 )
LABEL_11:
      LODWORD(v6) = 0;
    v10 = (int)v6;
    this = v9;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v10, 0LL, a5, a6);
}
