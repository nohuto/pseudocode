/*
 * XREFs of ??_ECDropFeedback@@UEAAPEAXI@Z @ 0x1804D3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropFeedback@@UEAA@XZ @ 0x1804D38CC (--1CDropFeedback@@UEAA@XZ.c)
 */

CDropFeedback *__fastcall CDropFeedback::`vector deleting destructor'(CDropFeedback *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDropFeedback::~CDropFeedback(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
