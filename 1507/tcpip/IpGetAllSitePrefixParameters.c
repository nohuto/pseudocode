/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1C015B510
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0058F50 (IppGetNextCompartment.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppFillSitePrefixRod @ 0x1C015C0DC (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C015C460 (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C015C6F0 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x1C015C960 (IppGetNextSitePrefix.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 *a1)
{
  __int64 v1; // rax
  volatile signed __int32 v2; // r12d
  __int64 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r15
  volatile signed __int32 *NextCompartment; // rdi
  int v8; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v10; // eax
  __int64 result; // rax
  volatile signed __int32 v12; // esi
  int NextSitePrefix; // esi
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  KIRQL v16; // r12
  __int64 SitePrefixEntryUnderSpinLock; // rax
  volatile signed __int32 v18; // esi
  _OWORD v19[3]; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+50h]

  v1 = *a1;
  v2 = 0;
  LODWORD(v19[0]) = 0;
  v4 = *(_QWORD *)(v1 + 32);
  memset((char *)v19 + 8, 0, 0x20uLL);
  v5 = a1[7];
  v6 = a1[2];
  v22 = v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v21, &v20);
  NextCompartment = IppGetNextCompartment(v4, 0);
  v8 = *((_DWORD *)a1 + 8);
  if ( v8 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        while ( 1 )
        {
          v2 = *NextCompartment;
          if ( v21 == -1 || v20 == v2 )
            NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v6, v19, v5);
          else
            NextSitePrefix = -1073741275;
          IppDereferenceCompartment((__int64)NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v14 = v19[1];
            *(_OWORD *)v6 = v19[0];
            v15 = *(_QWORD *)&v19[2];
            *(_OWORD *)(v6 + 16) = v14;
            *(_QWORD *)(v6 + 32) = v15;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            break;
          NextCompartment = IppGetNextCompartment(v4, v2);
          if ( !NextCompartment )
            break;
          v5 = v22;
        }
        if ( NextSitePrefix != -1073741275 )
          goto LABEL_6;
        return (unsigned int)FirstCompartmentSitePrefix;
      }
LABEL_6:
      NextCompartment = IppGetNextCompartment(v4, v2);
    }
    for ( ; NextCompartment; NextCompartment = IppGetNextCompartment(v4, v12) )
    {
      v12 = *NextCompartment;
      if ( v20 == *NextCompartment || v21 == -1 )
        FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v6, v22);
      IppDereferenceCompartment((__int64)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275; NextCompartment; NextCompartment = IppGetNextCompartment(v4, v18) )
    {
      FirstCompartmentSitePrefix = -1073741275;
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextCompartment + 80);
      SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(NextCompartment, v6, 0LL, 0LL);
      if ( SitePrefixEntryUnderSpinLock )
      {
        FirstCompartmentSitePrefix = 0;
        IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, v22);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)NextCompartment + 80, v16);
      v18 = *NextCompartment;
      IppDereferenceCompartment((__int64)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
