/*
 * XREFs of ?SetItemView@CGridModelModify@@UEAAJII@Z @ 0x180588C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::SetItemView(CGridModelModify *this, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  void *v8; // r8
  __int64 v9; // rdx
  unsigned int *v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 8) )
  {
    v7 = *((_QWORD *)this + 6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, a2, &v12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
             *((_QWORD *)this + 8),
             v12,
             a3);
      if ( v6 == -2147483638 )
        v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v6 >= 0 )
    {
      if ( *((_DWORD *)this + 28) == 1 )
      {
        if ( a3 )
        {
          v6 = 0;
          v9 = *((_QWORD *)this + 22);
          if ( v9 != *((_QWORD *)this + 24)
            || (v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                       (__int64)this + 168,
                       v9 + 1,
                       v8),
                v6 >= 0) )
          {
            v10 = (unsigned int *)(*((_QWORD *)this + 21) + 4 * (*((_QWORD *)this + 22))++);
            if ( v10 )
              *v10 = a2;
          }
        }
      }
      if ( v6 >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 88LL))(
                               *((_QWORD *)this + 6),
                               a2,
                               a3);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
