/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x140024DC4
 * Callers:
 *     GroupSubordinateInterfaces @ 0x140024B70 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD **a1, __int64 a2)
{
  unsigned __int8 *v2; // r8
  __int64 v4; // rbx
  unsigned __int8 *v5; // rdi
  PUSB_COMMON_DESCRIPTOR v7; // rax
  unsigned int v8; // ecx
  unsigned __int8 *p_bLength; // rdx
  __int64 bLength; // rax
  unsigned __int64 v11; // rsi
  unsigned __int8 *v12; // r15
  _BYTE *v13; // rdi
  _QWORD *i; // rdx
  __int64 v15; // r8
  char v16; // al
  _QWORD *v17; // rax
  _QWORD *v18; // r8
  _QWORD *v19; // r8
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+30h] [rbp-28h]

  v2 = *(unsigned __int8 **)(a2 + 32);
  v4 = *(unsigned __int16 *)(a2 + 40);
  v5 = v2;
  do
  {
    v7 = USBD_ParseDescriptors(v5, v4, v2, 36);
    v8 = 0;
    p_bLength = &v7->bLength;
    if ( !v7 )
      break;
    bLength = v7->bLength;
    v2 = &p_bLength[bLength];
    if ( (unsigned __int8)bLength < 3u || v2 > &v5[v4] )
      return (unsigned int)-1073741811;
  }
  while ( p_bLength[2] != 6 );
  if ( !p_bLength )
    return v8;
  if ( *p_bLength < 4u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(p_bLength) = 2;
      WPP_RECORDER_SF_d(
        g_RecorderLog,
        (_DWORD)p_bLength,
        8,
        15,
        (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL));
    }
    return (unsigned int)-1073741811;
  }
  v11 = *p_bLength - 4LL;
  if ( *p_bLength != 4LL )
  {
    v12 = p_bLength + 4;
    v13 = p_bLength + 4;
    do
    {
      for ( i = *a1; i != a1; i = (_QWORD *)*i )
      {
        v15 = i[4];
        if ( *(_BYTE *)(v15 + 2) == *v13 )
        {
          v16 = *(_BYTE *)(v15 + 5);
          if ( v16 == 2 || v16 == 10 )
          {
            v17 = (_QWORD *)*i;
            if ( *(_QWORD **)(*i + 8LL) != i
              || (v18 = (_QWORD *)i[1], (_QWORD *)*v18 != i)
              || (*v18 = v17, v17[1] = v18, v19 = *(_QWORD **)(a2 + 24), *v19 != a2 + 16) )
            {
              __fastfail(3u);
            }
            *i = a2 + 16;
            i[1] = v19;
            *v19 = i;
            *(_QWORD *)(a2 + 24) = i;
          }
          goto LABEL_23;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = (unsigned __int8)*v13;
        LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
        WPP_RECORDER_SF_dd(
          g_RecorderLog,
          2u,
          8u,
          0xEu,
          (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
          v21,
          v22);
      }
      v8 = -1073741811;
LABEL_23:
      ++v13;
    }
    while ( v13 - v12 < v11 );
  }
  return v8;
}
