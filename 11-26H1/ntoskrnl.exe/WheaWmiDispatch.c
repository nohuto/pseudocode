/*
 * XREFs of WheaWmiDispatch
 * Callers:
 *     <none>
 * Callees:
 *     WheapWmiExecuteMethod
 *     WheapWmiRegisterInfo
 */

__int64 __fastcall WheaWmiDispatch(int a1, __int64 *a2, unsigned int a3, __int64 a4, int a5, int *a6)
{
  int v6; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx

  if ( a1 > 5 )
  {
    v9 = a1 - 6;
    if ( !v9 )
    {
      goto LABEL_5;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 != 1 )
      {
        goto LABEL_5;
      }
      return (unsigned int)WheapWmiExecuteMethod(a2, a3, (int *)a4, a6);
    }
    else
    {
      return (unsigned int)WheapWmiRegisterInfo(v11, a3, (_DWORD *)a4, a6);
    }
  }
  if ( a1 == 5 )
  {
LABEL_5:
    v6 = -1073741808;
    *a6 = 0;
    return (unsigned int)v6;
  }
  if ( !a1 )
  {
    if ( a3 >= 0x48 )
    {
      *(_DWORD *)a4 = 72;
      v8 = 72;
      *(_DWORD *)(a4 + 44) |= 0x10u;
      *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a4 + 52) = 1;
      *(_DWORD *)(a4 + 60) = 0;
    }
    else
    {
      v8 = 56;
      if ( a3 < 0x38 )
      {
        v8 = 72;
        goto LABEL_16;
      }
      *(_DWORD *)(a4 + 44) = 32;
    }
    *(_DWORD *)(a4 + 48) = 72;
    goto LABEL_19;
  }
  if ( a1 != 1 )
  {
    goto LABEL_5;
  }
  if ( a3 >= 0x66 )
  {
    v8 = 102;
    *(_DWORD *)a4 = 102;
    *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a4 + 60) = 38;
    *(_DWORD *)(a4 + 56) = 64;
    goto LABEL_19;
  }
  v8 = 56;
  if ( a3 >= 0x38 )
  {
    *(_DWORD *)(a4 + 44) = 32;
    *(_DWORD *)(a4 + 48) = 102;
LABEL_19:
    v6 = 0;
    goto LABEL_20;
  }
  v8 = 102;
LABEL_16:
  v6 = -1073741789;
LABEL_20:
  if ( v6 < 0 )
  {
    v8 = 0;
  }
  *a6 = v8;
  return (unsigned int)v6;
}
