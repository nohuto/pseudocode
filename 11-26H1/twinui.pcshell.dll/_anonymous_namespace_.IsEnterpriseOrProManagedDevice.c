/*
 * XREFs of _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callees:
 *     _anonymous_namespace_::GetProductType
 *     _anonymous_namespace_::IsDeviceEntraJoined
 *     _anonymous_namespace_::IsMachineDomainJoined
 */

char anonymous_namespace_::IsEnterpriseOrProManagedDevice()
{
  unsigned int ProductType; // eax
  unsigned int v1; // ecx
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  bool v4; // zf
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF

  ProductType = anonymous_namespace_::GetProductType();
  v1 = ProductType;
  if ( ProductType > 0x7E )
  {
    if ( ProductType == 129 || ProductType == 130 || ProductType == 140 || ProductType == 141 || ProductType == 171 )
    {
      return 1;
    }
    v4 = ProductType == 172;
  }
  else
  {
    v2 = ProductType - 70;
    if ( (unsigned int)v2 <= 0x38 )
    {
      v3 = 0x180000000004005LL;
      if ( _bittest64(&v3, v2) )
      {
        return 1;
      }
    }
    if ( v1 == 4 )
    {
      return 1;
    }
    v4 = v1 == 27;
  }
  if ( !v4 )
  {
    v5 = anonymous_namespace_::GetProductType() - 121;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 42 )
        {
          v7 = anonymous_namespace_::GetProductType() - 48;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 54;
              if ( v9 )
              {
                if ( (unsigned int)(v9 - 24) >= 2 && (unsigned int)anonymous_namespace_::GetProductType() - 161 > 1 )
                {
                  return 0;
                }
              }
            }
          }
          if ( !anonymous_namespace_::IsDeviceEntraJoined() && !anonymous_namespace_::IsMachineDomainJoined() )
          {
            v11 = 0;
            IsDeviceRegisteredWithManagement((__int64)&v11, 0LL, 0LL);
            if ( !v11 )
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}
