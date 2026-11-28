/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180096240
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18009632C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::TrackCoverWindow(RTL_SRWLOCK *this, HWND a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // r8
  _QWORD *v9; // rdx
  unsigned __int64 i; // rcx
  HWND *v11; // r9

  v6 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v7 = this + 69;
  Ptr = (char *)v7[1].Ptr;
  if ( a3 )
  {
    if ( Ptr != v7[3].Ptr
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                v7,
                Ptr + 1) >= 0 )
    {
      v9 = (char *)v7->Ptr + 8 * (__int64)v7[1].Ptr++;
      if ( v9 )
        *v9 = a2;
    }
  }
  else
  {
    for ( i = 0LL; i < (unsigned __int64)Ptr; ++i )
    {
      v11 = (HWND *)((char *)v7->Ptr + 8 * i);
      if ( *v11 == a2 )
      {
        if ( i < (unsigned __int64)Ptr )
        {
          if ( (char *)i != Ptr - 1 )
            memmove_0((char *)v7->Ptr + 8 * i, v11 + 1, 8LL * (_QWORD)&Ptr[-i] - 8);
          --v7[1].Ptr;
        }
        break;
      }
    }
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
}
