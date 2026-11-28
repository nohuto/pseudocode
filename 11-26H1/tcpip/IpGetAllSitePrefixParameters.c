/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x140128830
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x140128944 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x140133E60 (IppGetNextSitePrefix.c)
 *     IppFindSitePrefix @ 0x14018B890 (IppFindSitePrefix.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r13
  __int64 v4; // r12
  int *NextCompartment; // rdi
  int v6; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v8; // eax
  __int64 result; // rax
  int v10; // r14d
  int v11; // r15d
  int NextSitePrefix; // r14d
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  int SitePrefix; // eax
  int v16; // r14d
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int128 v20; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  IppGetThreadCompartmentInfo(v4, (__int64)&v20);
  NextCompartment = (int *)IppGetNextCompartment(v4, 0, &v20);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v8 = v6 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        do
        {
          v11 = *NextCompartment;
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v1, &v17, v2);
          IppDereferenceCompartment(NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v13 = v18;
            *(_OWORD *)v1 = v17;
            v14 = v19;
            *(_OWORD *)(v1 + 16) = v13;
            *(_QWORD *)(v1 + 32) = v14;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            break;
          NextCompartment = (int *)IppGetNextCompartment(v4, v11, &v20);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
      else
      {
        v11 = 0;
      }
      NextCompartment = (int *)IppGetNextCompartment(v4, v11, &v20);
    }
    for ( ; NextCompartment; NextCompartment = (int *)IppGetNextCompartment(v4, v10, &v20) )
    {
      v10 = *NextCompartment;
      FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v1, v2);
      IppDereferenceCompartment(NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275;
          NextCompartment;
          NextCompartment = (int *)IppGetNextCompartment(v4, v16, &v20) )
    {
      SitePrefix = IppFindSitePrefix(NextCompartment, v1, v2);
      v16 = *NextCompartment;
      FirstCompartmentSitePrefix = SitePrefix;
      IppDereferenceCompartment(NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
