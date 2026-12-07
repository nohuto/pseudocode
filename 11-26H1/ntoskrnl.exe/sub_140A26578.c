/*
 * XREFs of sub_140A26578
 * Callers:
 *     sub_140A26410
 * Callees:
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     sub_140A26790
 */

__int64 __fastcall sub_140A26578(unsigned int *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // r9d
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned int v10; // r11d
  SIZE_T v11; // r8
  _QWORD *v12; // r14
  size_t v13; // rdx
  int v14; // ebx
  unsigned int v15; // eax

  v6 = a1[2];
  v8 = *a1;
  v9 = v8 * v6;
  if ( v9 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v10 = v6 + a1[6];
  if ( v10 < v6 )
  {
    return (unsigned int)-1073741675;
  }
  v11 = v8 * v10;
  if ( v11 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v12 = a1 + 4;
    if ( a1[1] + 1 < v6 )
    {
      v11 = v10 * (unsigned int)v8;
      v13 = v6 * (unsigned int)v8;
    }
    else
    {
      v13 = (unsigned int)v9;
    }
    v14 = sub_140A26790(*((void **)a1 + 2), v13, v11, (_QWORD *)a1 + 2);
    if ( v14 >= 0 )
    {
      a1[2] += a1[6];
      v15 = a1[1];
      if ( a4 <= v15 && a1[2] )
      {
        memmove((void *)(*v12 + (a4 + 1) * *a1), (const void *)(*v12 + a4 * *a1), *a1 * (v15 - a4));
        if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
        {
          _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
        }
        else
        {
          ++a1[1];
        }
        *(_QWORD *)(*a1 * a4 + *v12) = a2;
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  return (unsigned int)v14;
}
