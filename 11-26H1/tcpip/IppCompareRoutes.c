/*
 * XREFs of IppCompareRoutes @ 0x14009D9B0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x14009CF90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x14009D7FC (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x140038B70 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  char IsRouteDead; // bp
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 result; // rax
  int v14; // edx
  unsigned int v15; // ecx
  unsigned __int16 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v19; // [rsp+68h] [rbp+10h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v16 = 0;
  if ( a2 > a5 )
  {
    result = 1LL;
LABEL_17:
    v14 = 1;
    goto LABEL_9;
  }
  if ( a2 < a5 )
  {
    result = 0xFFFFFFFFLL;
    goto LABEL_17;
  }
  PtGetKey(a1, &v17, &v19);
  PtGetKey(a4, &v18, &v16);
  if ( v19 > v16 )
  {
    result = 1LL;
LABEL_19:
    v14 = 2;
    goto LABEL_9;
  }
  if ( v19 < v16 )
  {
    result = 0xFFFFFFFFLL;
    goto LABEL_19;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead == IppIsRouteDead(a4) )
  {
    v11 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(*(_QWORD *)(a1 + 56) + 400LL);
    v12 = *(_DWORD *)(a4 + 124) + *(_DWORD *)(*(_QWORD *)(a4 + 56) + 400LL);
    if ( v11 < v12 )
    {
      result = 1LL;
LABEL_8:
      v14 = 3;
      goto LABEL_9;
    }
    if ( v11 > v12 )
    {
      result = 0xFFFFFFFFLL;
      goto LABEL_8;
    }
    if ( a3 > a6 )
    {
      result = 1LL;
    }
    else
    {
      result = 0LL;
      v14 = 0;
      if ( a3 >= a6 )
        goto LABEL_9;
      result = 0xFFFFFFFFLL;
    }
    v14 = 4;
  }
  else
  {
    v15 = 1;
    v14 = 6;
    if ( IsRouteDead )
      v15 = -1;
    result = v15;
  }
LABEL_9:
  if ( a7 )
    *a7 = v14;
  return result;
}
