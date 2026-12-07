/*
 * XREFs of sub_140A2718C
 * Callers:
 *     sub_140A26834
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     ProbeForRead
 *     RtlCompareMemory
 *     RtlCopyFromUser
 *     sub_140A225D0
 *     sub_140A2338C
 *     sub_140A7F918
 */

__int64 __fastcall sub_140A2718C(int *a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  unsigned __int64 v7; // r8
  unsigned int v8; // esi
  signed int v9; // ebx
  unsigned __int64 v10; // rax
  volatile void **v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile void *v14; // r15
  unsigned __int64 v15; // rcx
  unsigned int v16; // esi
  volatile void **v17; // r14
  SIZE_T Length; // [rsp+70h] [rbp+8h]

  v6 = *a1;
  if ( *a1 != 1 )
  {
    if ( v6 )
    {
      v9 = -1073741811;
      goto LABEL_31;
    }
    v10 = 12LL * *(unsigned int *)(*((_QWORD *)a1 + 1) + 240LL);
    if ( v10 <= 0xFFFFFFFF )
    {
      v8 = v10 + 244;
      if ( (int)v10 + 244 >= (unsigned int)v10 )
      {
        Length = 244LL;
        goto LABEL_10;
      }
    }
LABEL_5:
    v9 = -1073741675;
    goto LABEL_31;
  }
  v7 = 16LL * *(unsigned int *)(*((_QWORD *)a1 + 1) + 240LL);
  if ( v7 > 0xFFFFFFFF )
  {
    goto LABEL_5;
  }
  v8 = v7 + 248;
  if ( (int)v7 + 248 < (unsigned int)v7 )
  {
    goto LABEL_5;
  }
  Length = 248LL;
LABEL_10:
  *(_DWORD *)(a3 + 48) = v6;
  *(_DWORD *)(a3 + 52) = a1[1];
  v11 = (volatile void **)(a3 + 56);
  v9 = sub_140A7F918(v8, (_QWORD *)(a3 + 56));
  if ( v9 >= 0 )
  {
    if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlCopyFromUser(*v11, *(volatile void **)(a2 + 8), v8);
    }
    else
    {
      ProbeForRead(*(volatile void **)(a2 + 8), v8, 1u);
      memmove((void *)*v11, *(const void **)(a2 + 8), v8);
    }
    v9 = sub_140A225D0(*(PVOID *)(a2 + 8), v8, 1);
    if ( v9 >= 0 )
    {
      v9 = sub_140A2338C((UCHAR *)*v11, v8);
      if ( v9 >= 0 )
      {
        if ( RtlCompareMemory(*((const void **)a1 + 1), (const void *)*v11, Length) != Length )
        {
          v9 = -1073741811;
          goto LABEL_31;
        }
        if ( *(_DWORD *)(a3 + 48) > 1u )
        {
          v9 = -1073741811;
          goto LABEL_31;
        }
        v12 = *(_QWORD *)(a2 + 8) - (*((_DWORD *)*v11 + 10) & 0xFFFFFFF);
        *(_QWORD *)(a3 + 32) = v12;
        v13 = *((unsigned int *)*v11 + 12);
        if ( !(_DWORD)v13 )
        {
LABEL_28:
          *(_DWORD *)(a3 + 16) = 1;
          goto LABEL_31;
        }
        v14 = (volatile void *)(v12 + (*((_DWORD *)*v11 + 11) & 0xFFFFFFF));
        v15 = 4 * v13;
        v16 = v15;
        if ( v15 > 0xFFFFFFFF )
        {
          v16 = -1;
        }
        v9 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
        if ( v15 <= 0xFFFFFFFF )
        {
          v17 = (volatile void **)(a3 + 40);
          if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
          {
            v9 = sub_140A7F918(v16, (_QWORD *)(a3 + 40));
            if ( v9 < 0 )
            {
              goto LABEL_31;
            }
            RtlCopyFromUser(*v17, v14, v16);
          }
          else
          {
            ProbeForRead(v14, v16, 1u);
            v9 = sub_140A7F918(v16, (_QWORD *)(a3 + 40));
            if ( v9 < 0 )
            {
              goto LABEL_31;
            }
            memmove((void *)*v17, (const void *)v14, v16);
          }
          goto LABEL_28;
        }
      }
    }
  }
LABEL_31:
  *(_DWORD *)(a3 + 20) = v9;
  return (unsigned int)v9;
}
