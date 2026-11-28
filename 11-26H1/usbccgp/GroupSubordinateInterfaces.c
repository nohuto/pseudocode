/*
 * XREFs of GroupSubordinateInterfaces @ 0x140024B70
 * Callers:
 *     GroupInterfacesByFunction @ 0x140024A00 (GroupInterfacesByFunction.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     CheckForWmCdcModemFunction @ 0x140024480 (CheckForWmCdcModemFunction.c)
 *     FindInterfaceByClass @ 0x14002486C (FindInterfaceByClass.c)
 *     GroupSubordinateInterfacesByUFD @ 0x140024DC4 (GroupSubordinateInterfacesByUFD.c)
 */

__int64 __fastcall GroupSubordinateInterfaces(_QWORD *a1, __int64 a2, char a3)
{
  _BYTE *v3; // rbp
  int v5; // r10d
  char v8; // r15
  char v9; // si
  __int16 v11; // di
  __int64 v12; // rdx
  _QWORD *InterfaceByClass; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  unsigned __int8 v18; // bp
  _QWORD *v19; // rdi
  _QWORD *v20; // rdx
  unsigned __int8 *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-20h]
  char v25; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a2 + 32);
  v5 = 0;
  v8 = v3[5];
  v9 = v3[6];
  if ( v8 != 1 )
  {
    if ( v3[5] == 2 )
    {
      if ( v9 == 11 && (a3 & 1) != 0 )
      {
        v11 = *(_WORD *)(a2 + 40);
        while ( 1 )
        {
          v5 = GroupSubordinateInterfacesByUFD(a1, a2);
          if ( v5 < 0 )
            break;
          InterfaceByClass = FindInterfaceByClass(a1, v12, 11);
          v14 = InterfaceByClass;
          if ( !InterfaceByClass )
            break;
          v15 = *InterfaceByClass;
          if ( *(_QWORD **)(v15 + 8) != v14
            || (v16 = (_QWORD *)v14[1], (_QWORD *)*v16 != v14)
            || (*v16 = v15, *(_QWORD *)(v15 + 8) = v16, v17 = *(_QWORD **)(a2 + 24), *v17 != a2 + 16) )
          {
LABEL_37:
            __fastfail(3u);
          }
          *v14 = a2 + 16;
          v14[1] = v17;
          *v17 = v14;
          *(_QWORD *)(a2 + 24) = v14;
          *(_QWORD *)(a2 + 32) = v14[4];
          *(_WORD *)(a2 + 40) = *((_WORD *)v14 + 20);
        }
        *(_QWORD *)(a2 + 32) = v3;
        *(_WORD *)(a2 + 40) = v11;
        if ( v5 >= 0 )
          *(_DWORD *)(a2 + 44) = 4;
      }
      else
      {
        v5 = GroupSubordinateInterfacesByUFD(a1, a2);
        if ( v5 >= 0 )
        {
          if ( v9 == 2 )
          {
            v25 = 0;
            v5 = CheckForWmCdcModemFunction(a2, &v25);
            if ( v5 >= 0 )
              *(_DWORD *)(a2 + 44) = (v25 != 0) + 2;
          }
          else if ( v9 == 8 )
          {
            *(_DWORD *)(a2 + 44) = a3 & 2;
          }
          else
          {
            *(_DWORD *)(a2 + 44) = 2;
          }
        }
      }
      return (unsigned int)v5;
    }
    if ( v3[5] != 14 )
    {
LABEL_4:
      *(_DWORD *)(a2 + 44) = 1;
      return (unsigned int)v5;
    }
  }
  v18 = v3[2];
  v19 = (_QWORD *)*a1;
  while ( v5 >= 0 )
  {
    if ( v19 == a1 )
      goto LABEL_4;
    v20 = v19;
    v19 = (_QWORD *)*v19;
    v21 = (unsigned __int8 *)v20[4];
    if ( v21[5] != v8 || v21[6] == v9 )
      goto LABEL_4;
    if ( v21[2] == v18 + 1 )
    {
      if ( (_QWORD *)v19[1] != v20 )
        goto LABEL_37;
      v22 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v22 != v20 )
        goto LABEL_37;
      *v22 = v19;
      v19[1] = v22;
      v23 = *(_QWORD **)(a2 + 24);
      if ( *v23 != a2 + 16 )
        goto LABEL_37;
      *v20 = a2 + 16;
      ++v18;
      v20[1] = v23;
      *v23 = v20;
      *(_QWORD *)(a2 + 24) = v20;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = v18;
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_d(
          g_RecorderLog,
          (_DWORD)v20,
          8,
          18,
          (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
          v24);
      }
      v5 = -1073741811;
    }
  }
  return (unsigned int)v5;
}
