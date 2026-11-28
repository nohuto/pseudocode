/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x1804D7DCC
 * Callers:
 *     ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ @ 0x1804D67B0 (-UpdateGutters@CDropFeedbackItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x1804D7858 (-_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::_UpdateAutoGutters(__int64 a1, int *a2, enum DEVICE_SCALE_FACTOR a3)
{
  int v3; // eax
  int v5; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  struct tagSIZE v10; // rdx
  int v11; // ebx
  __int64 result; // rax
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF
  tagRECT v14; // [rsp+48h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a1 + 208);
  v5 = *(_DWORD *)(a1 + 212);
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v8 = v5 - *(_DWORD *)(a1 + 204);
  v9 = v3 - *(_DWORD *)(a1 + 200);
  v10 = (struct tagSIZE)*(unsigned int *)(a1 + 216);
  *(_QWORD *)&v14.left = 0LL;
  *(_QWORD *)&v14.right = 0LL;
  v11 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)__PAIR64__(v8, v9), v10, a3);
  SetRect(&rc, *a2 - v11, a2[1], *a2, a2[3]);
  SetRect(&v14, a2[2], a2[1], a2[2] + v11, a2[3]);
  CDropFeedbackItem::_UpdateAutoGutter(a1, 0x2000, &rc, a3);
  CDropFeedbackItem::_UpdateAutoGutter(a1, 0x4000, &v14, a3);
  result = *(unsigned int *)(a1 + 72);
  *(_DWORD *)(a1 + 160) = result;
  *(_BYTE *)(a1 + 157) = 0;
  return result;
}
